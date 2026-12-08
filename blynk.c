
#define BLYNK_TEMPLATE_ID "TMPL3mlqoC5CT"
#define BLYNK_TEMPLATE_NAME "esp32 sensors"
#define BLYNK_AUTH_TOKEN "5n_1iPnO1bP7EMzVP1R_lvvuFouvoTJ8"

#define BLYNK_PRINT Serial
#include <WiFi.h>
#include <WiFiClient.h>
#include <BlynkSimpleEsp32.h>
#include <DHT.h>

char ssid[] = "Wokwi-GUEST";
char pass[] = "";

#define DHTPIN 4   
#define DHTTYPE DHT22
#define LED_PIN 2    

DHT dht(DHTPIN, DHTTYPE);
BlynkTimer timer;

// యాప్‌లోని LED బటన్ (V2) నొక్కినప్పుడు పనిచేస్తుంది
BLYNK_WRITE(V2) {
  int pinValue = param.asInt();
  digitalWrite(LED_PIN, pinValue);
}

// ప్రతి 2 సెకన్లకు Temperature (V0) & Humidity (V1) పంపిస్తుంది
void sendSensorData() {
  float h = dht.readHumidity();
  float t = dht.readTemperature();

  if (isnan(h) || isnan(t)) {
    Serial.println("Failed to read from DHT sensor!");
    return;
  }

  Blynk.virtualWrite(V0, t);
  Blynk.virtualWrite(V1, h);
}

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
  dht.begin();

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
  timer.setInterval(2000L, sendSensorData);
}

void loop() {
  Blynk.run();
  timer.run();
}