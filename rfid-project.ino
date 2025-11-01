#include <SPI.h>
#include <MFRC522.h>

#define SS_PIN 53   // Mega hardware SS
#define RST_PIN 9

MFRC522 mfrc522(SS_PIN, RST_PIN);

void setup() {
  Serial.begin(9600);
  SPI.begin();
  mfrc522.PCD_Init();
  if (mfrc522.PCD_PerformSelfTest()) {
    Serial.println("RC522 self-test OK!");
  } else {
    Serial.println("RC522 self-test FAILED!");
  }
}

void loop() {}
