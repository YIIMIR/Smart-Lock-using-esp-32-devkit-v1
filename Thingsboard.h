#ifndef Thingsboard_h
#define Thingsboard_h

#define TOKEN      "add ur lisence key here"
#define THINGSBOARD_SERVER "thingsboard.cloud"

#include <PubSubClient.h>
#include <WiFi.h>
#include <ArduinoJson.h>
#include <Arduino.h>

#include "Relay.h"

extern WiFiClient wifiClient;
extern PubSubClient client;


void callback(char* topic, byte* payload, unsigned int length);
void initThingsBoard();
void connectThingsBoard();

#endif