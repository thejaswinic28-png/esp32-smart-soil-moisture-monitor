#include <WiFi.h>
#include "ThingSpeak.h"

const char* ssid = "Wokwi-GUEST";
const char* password = "";

WiFiClient client;

unsigned long channelID = 3376566;
const char* writeAPIKey = "YN569Y0S12Y6SIFO";

// Pins
const int moisturePin = 34;
const int redLED = 25;
const int greenLED = 26;

void setup() {
  Serial.begin(115200);

  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);

  // WiFi Connection
  WiFi.begin(ssid, password);

  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connected!");

  // ThingSpeak
  ThingSpeak.begin(client);
}

void loop() {

  // Read potentiometer value
  int sensorValue = analogRead(moisturePin);

  // Convert to percentage
  int moisturePercent = map(sensorValue, 0, 4095, 0, 100);

  moisturePercent = constrain(moisturePercent, 0, 100);

  Serial.print("Moisture Percentage: ");
  Serial.print(moisturePercent);
  Serial.println("%");

  // Dry/Wet Logic
  if (moisturePercent < 40) {

    digitalWrite(redLED, HIGH);
    digitalWrite(greenLED, LOW);

    Serial.println("Soil Condition: DRY");

    ThingSpeak.setField(2, "DRY");

  } else {

    digitalWrite(redLED, LOW);
    digitalWrite(greenLED, HIGH);

    Serial.println("Soil Condition: WET");

    ThingSpeak.setField(2, "WET");
  }

  // Upload moisture %
  ThingSpeak.setField(1, moisturePercent);

  int response = ThingSpeak.writeFields(channelID, writeAPIKey);

  if (response == 200) {
    Serial.println("Data uploaded successfully!");
  } else {
    Serial.print("Upload failed. Error code: ");
    Serial.println(response);
  }

  Serial.println("------------------------");

  delay(15000);
}