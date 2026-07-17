#include "Connectwifi.h"

void connectWiFi() {

 Serial.print("Connecting to WiFi");

 WiFi.begin(WIFI_SSID, WIFI_PASSWORD);

  

 while (WiFi.status() != WL_CONNECTED) {

  delay(500);

  Serial.print(".");

 }

  

 Serial.println("\nWiFi Connected");

}