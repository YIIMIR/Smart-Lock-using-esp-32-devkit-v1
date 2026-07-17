



#include <Keypad.h>



//---------------------my headers------------------------------
#include "Relay.h"  

#include "Thingsboard.h"

#include "Fingerprint.h"

#include "Connectwifi.h"
  
//-------------------------------------------------------------

#define RELAY_ON HIGH

#define RELAY_OFF LOW

// ================= KEYPAD =================
 
const byte ROWS = 4;
const byte COLS = 4;


char keys[ROWS][COLS] = {

 {'1', '2', '3', 'A'},

 {'4', '5', '6', 'B'},

 {'7', '8', '9', 'C'},

 {'*', '0', '#', 'D'}

};


byte rowPins[ROWS] = {4, 5, 18, 19};

byte colPins[COLS] = {21, 22, 25, 26};

  
Keypad keypad = Keypad(

 makeKeymap(keys),

 rowPins,

 colPins,

 ROWS,

 COLS

);

String correctPassword = "1234";

String enteredPassword = "";

void setup(){

  Serial.begin(115200);

  pinMode(RELAY_PIN, OUTPUT);

  digitalWrite(RELAY_PIN, LOW);

  

  connectWiFi();
  
  initThingsBoard();
        
  connectThingsBoard();
         
  

  mySerial.begin(57600, SERIAL_8N1, 16, 17);

  

  Serial.println();

  Serial.println("================================");

  Serial.println("KEYPAD DOOR LOCK SYSTEM");

  Serial.println("================================");

  Serial.println("Enter Password: 1234");

  Serial.println("Press # to confirm");

  Serial.println("Press * to clear");

  

  finger.begin(57600);

  

  if (finger.verifyPassword()){

    Serial.println("Fingerprint Sensor Found");

  }

 else{

    Serial.println("Fingerprint Sensor NOT Found");

    while (1);
  }

  

 Serial.println("Ready");

 Serial.println("Type ENROLL in Serial Monitor to register a new finger.");

}

  

void loop(){

  char key = keypad.getKey();

  

  if (WiFi.status() != WL_CONNECTED) {

    connectWiFi();

  }

  

  if (!client.connected()) {

    connectThingsBoard();
  }

  

  client.loop();

  

  if (key) {

    Serial.print("Key Pressed: ");

    Serial.println(key);

  // CLEAR PASSWORD

    if (key == '*') {

      enteredPassword = "";

      Serial.println("Password Cleared");

    }

  

  // CHECK PASSWORD

    else if (key == '#') {

  

      if (enteredPassword == correctPassword) {

  

        Serial.println("Correct Password");

        Serial.println("Door Unlocked");

        
        unlockDoor();
  

        Serial.println("Door Locked");

  

    } 
    else {

  

    Serial.println("Wrong Password");

    }

  

   // Clear password after checking

    enteredPassword = "";

  }
  // enter stored key
  else {

  

    enteredPassword += key;

  

    Serial.print("Password: ");

  

   // Show stars instead of actual password

   for (int i = 0; i < enteredPassword.length(); i++) {

    Serial.print("*");

   }

  

   Serial.println();}}

 if (Serial.available()){

  String cmd = Serial.readStringUntil('\n');

  cmd.trim();

  

  if (cmd == "ENROLL") {

    enrollFingerprint();

   }

  }

 checkFingerprint();

}

  

