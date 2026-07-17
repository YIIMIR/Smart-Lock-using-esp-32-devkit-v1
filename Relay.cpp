#include "Relay.h"
void unlockDoor()

{

    digitalWrite(RELAY_PIN, HIGH);

  

    Serial.println("Door Unlocked");

  

    delay(5000);

  

    digitalWrite(RELAY_PIN, LOW);

  

    Serial.println("Door Locked");

}