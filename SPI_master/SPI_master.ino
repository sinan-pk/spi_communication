#include <SPI.h>

void setup() {
  // put your setup code here, to run once:
  Serial.begin();
  SPI.begin();
  pinMode(10, OUTPUT);
  digitalWrite(10, HIGH);

}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(10, LOW);
  SPI.transfer(1);
  digitalWrite(10, HIGH);

  Serial.println("Data Sent:  1");
  delay(1000);

}





