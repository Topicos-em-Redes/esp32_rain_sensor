#include <WiFi.h>
#include <WiFiClientSecure.h>
#include <PubSubClient.h>
#include "secret.h"

WiFiClientSecure esp_client;
PubSubClient mqtt_client(esp_client);

const int potPin = 34;
int potValue = 0;

void setup_wifi() {
  WiFi.begin(WIFI_SSID, WIFI_PASS);
  Serial.print("Connecting to WiFi");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println();
  Serial.print("WiFi OK, IP: ");
  Serial.println(WiFi.localIP());
}

void reconnect_mqtt() {
  while (!mqtt_client.connected()) {
    String client_id = "esp32-client-" + String(WiFi.macAddress());

    Serial.printf("Connecting to MQTT Broker as %s...\n", client_id.c_str());

    if (mqtt_client.connect(client_id.c_str(), MQTT_USER, MQTT_PASS)) {
      Serial.println("Connected to MQTT broker");
    } else {
      Serial.print("failed, rc=");
      Serial.print(mqtt_client.state());
      Serial.println(" retry in 5s");
      delay(5000);
    }
  }
}

void setup() {
  Serial.begin(115200);

  setup_wifi();

  esp_client.setCACert(MQTT_CA_CERT);
  esp_client.setCertificate(MQTT_CLIENT_CERT);
  esp_client.setPrivateKey(MQTT_CLIENT_KEY);
  esp_client.setTimeout(15);

  mqtt_client.setServer(MQTT_SERVER, MQTT_PORT);
  mqtt_client.setKeepAlive(60);
}

void loop() {
  if (!mqtt_client.connected()) {
    reconnect_mqtt();
  }
  mqtt_client.loop();

  potValue = analogRead(potPin);

  char payload[16];
  snprintf(payload, sizeof(payload), "%d", potValue);

  if (mqtt_client.publish(MQTT_TOPIC, payload, false)) {
    Serial.println(potValue);
  } else {
    Serial.println("publish failed");
  }

  delay(5000);
}
