#define BLYNK_TEMPLATE_ID "TMPL6KCNjuWJn"
#define BLYNK_TEMPLATE_NAME "SISTERP10"
#define BLYNK_AUTH_TOKEN "qmGXN4L34I2v4pxYOUY8ss6KT4mlFqdr"

#include <Arduino.h>
#include <WiFi.h>
#include <BlynkSimpleEsp32.h>


#define BLYNK_PRINT Serial


const char *ssid =  "OPPO A38";
const char *pass = "m3232n69";

void setupWifi();

void setup() {
  Serial.begin(9600);
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass, "blynk.cloud", 80);
}

void loop() {
  Blynk.run();
}

void setupWifi() {
  Serial.printf("[WIFI] WiFi is Connecting to %s", ssid);

  WiFi.begin(ssid, pass);

  while (WiFi.status() != WL_CONNECTED) {
    vTaskDelay(pdMS_TO_TICKS(500));
    Serial.printf("[WIFI] .");
  }

  Serial.printf("[WIFI] WiFi is connected! IP: %s", WiFi.localIP().toString().c_str());
}
