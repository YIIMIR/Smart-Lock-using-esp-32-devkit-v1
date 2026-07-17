#include "Fingerprint.h"

HardwareSerial mySerial(2);
Adafruit_Fingerprint finger = Adafruit_Fingerprint(&mySerial);


void checkFingerprint(){

  if (finger.getImage() != FINGERPRINT_OK)

    return;

  

  if (finger.image2Tz() != FINGERPRINT_OK)

    return;

  

  if (finger.fingerSearch() == FINGERPRINT_OK)

  {

   Serial.print("Access Granted. ID: ");

    Serial.println(finger.fingerID);

  

    unlockDoor();

  

    delay(1500);

  }

}

  // removed void unlock and moved it ro relay.h

void enrollFingerprint(){

 uint8_t id;

  

 Serial.println("Enter ID (1-127):");

  

 while (!Serial.available());

  

 id = Serial.parseInt();

  

 while (Serial.available()) Serial.read();

  

 Serial.println("Place finger");

  
  

 while (finger.getImage() != FINGERPRINT_OK);

 delay(3000);

 finger.image2Tz(1);

  

 Serial.println("Remove finger");

  

 delay(2000);

  

 while (finger.getImage() != FINGERPRINT_NOFINGER);

  

 Serial.println("Place same finger again");

  

 while (finger.getImage() != FINGERPRINT_OK);

  

 finger.image2Tz(2);

  

 if (finger.createModel() != FINGERPRINT_OK)

 {

  Serial.println("Finger did not match");

  return;

 }

  

 if (finger.storeModel(id) == FINGERPRINT_OK)

 {

  Serial.println("Fingerprint Stored");

 }

 else

 {

  Serial.println("Failed");

 }

}
