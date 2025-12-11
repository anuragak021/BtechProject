#include <ESP8266WiFi.h>
#include <Firebase_ESP_Client.h>
#include <WiFiManager.h>

FirebaseData fbdo;
FirebaseAuth auth;
FirebaseConfig config;

void setup() {
    Serial.begin(115200);
    WiFiManager wifiManager;
    wifiManager.autoConnect("SmartSprayerAP");
    config.api_key = "<API_KEY>";
    // Add the database later on
    config.database_url = "<DATABASE_URL";
    auth.user.email = "<EMAIL>";
    auth.user.password = "<PASSWORD>";
    Firebase.begin(&config, &auth);
}