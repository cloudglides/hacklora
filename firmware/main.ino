
#include <SPI.h>
#include <LoRa.h>

#define LORA_SCK 5
#define LORA_MISO 19
#define LORA_MOSI 27
#define LORA_CS 18
#define LORA_RST 14
#define LORA_DIO0 26

#define LORA_FREQUENCY 866E6

unsigned long lastSend = 0;
unsigned long sendInterval = 5000;
unsigned long packetCounter = 0;

void setup() {
  Serial.begin(115200);

  SPI.begin(LORA_SCK, LORA_MISO, LORA_MOSI, LORA_CS);

  LoRa.setPins(LORA_CS, LORA_RST, LORA_DIO0);

  if (!LoRa.begin(LORA_FREQUENCY)) {
    Serial.println("LoRa initialization failed");
    while (true) {}
  }

  LoRa.setSyncWord(0x12);
  LoRa.enableCrc();

  Serial.println("LoRa puck initialized");
}

void loop() {
  int packetSize = LoRa.parsePacket();

  if (packetSize) {
    String received = "";

    while (LoRa.available()) {
      received += (char)LoRa.read();
    }

    Serial.print("Received: ");
    Serial.println(received);
    Serial.print("RSSI: ");
    Serial.println(LoRa.packetRssi());
    Serial.print("SNR: ");
    Serial.println(LoRa.packetSnr());
  }

  if (millis() - lastSend >= sendInterval) {
    lastSend = millis();

    LoRa.beginPacket();
    LoRa.print("PUCK_01:");
    LoRa.print(packetCounter++);
    LoRa.endPacket();

    Serial.println("Packet sent");
  }
}

