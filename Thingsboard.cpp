#include "Thingsboard.h"

WiFiClient wifiClient;

PubSubClient client(wifiClient);

void callback(char* topic, byte* payload, unsigned int length) {

 StaticJsonDocument<128> doc;

 DeserializationError error = deserializeJson(doc, payload, length);


 if (error) return;


 const char* method = doc["method"];


 if (method && strcmp(method, "unlock") == 0) {
  Serial.println("Unlock RPC received");
  unlockDoor();

 }

}

void initThingsBoard() {
    client.setServer(THINGSBOARD_SERVER, 1883);
    client.setCallback(callback);
}


void connectThingsBoard() {


 while (!client.connected()) {

  

  Serial.print("Connecting to ThingsBoard...");

  

  if (client.connect("ESP32", TOKEN, NULL)) {

  

   Serial.println("Connected");

  

   client.subscribe("v1/devices/me/rpc/request/+");

  

  } else {

  

   Serial.print("Failed. State = ");

   Serial.println(client.state());

  

   delay(2000);

  }

 }

}


