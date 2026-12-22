#include <RH_ASK.h>
#include <SPI.h>

RH_ASK rf_driver;

const int emergencyButton = 2;
const int ledPin = 13;

void setup()
{
  pinMode(emergencyButton, INPUT_PULLUP);
  pinMode(ledPin, OUTPUT);

  rf_driver.init();
}

void loop()
{
  if (digitalRead(emergencyButton) == LOW)
  {
    const char message[] = "EMERGENCY";

    rf_driver.send((uint8_t *)message, sizeof(message) - 1);
    rf_driver.waitPacketSent();

    digitalWrite(ledPin, HIGH);

    delay(200);
  }
  else
  {
    digitalWrite(ledPin, LOW);
  }
}
