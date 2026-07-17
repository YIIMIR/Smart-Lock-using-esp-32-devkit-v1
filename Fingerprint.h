#ifndef Fingerprint_h

#define Fingerprint_h


#include <Adafruit_Fingerprint.h>

#include <Arduino.h>


#include "Relay.h"


extern HardwareSerial mySerial;
extern Adafruit_Fingerprint finger;



void checkFingerprint();

void enrollFingerprint();


#endif
