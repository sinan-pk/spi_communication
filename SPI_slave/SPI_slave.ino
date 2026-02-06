#include <SPI.h>

volatile byte receivedData;

void setup() {
  Serial.begin(9600);
  pinMode(MISO, OUTPUT);   // Required for SPI Slave
  pinMode(7, OUTPUT);      // LED

  SPI.begin();             // Start SPI as Slave
  SPI.attachInterrupt();   // Enable SPI interrupt
}

ISR (SPI_STC_vect) {
  receivedData = SPDR;     // Read received byte
}

void loop() {
  Serial.print("Received: ");
  Serial.println(receivedData);

  digitalWrite(7, receivedData == 1 ? HIGH : LOW);
  delay(500);
}
