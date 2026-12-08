#include <ESP8266WiFi.h>
#include <KiwisIoT.h>
#include <TinyGPSPlus.h>
#include <SoftwareSerial.h>

// Wi-Fi Credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

// KiwisIoT Topic ID
const char* topic = "YOUR_TOPIC_ID";

// GPS Configuration
#define GPS_RX D5
#define GPS_TX D6

SoftwareSerial gpsSerial(GPS_RX, GPS_TX);

// GPS Object
TinyGPSPlus gps;

// KiwisIoT Object
KiwisIoT kiwisiot(ssid, pass, topic);

// Data sending interval
unsigned long previousMillis = 0;
const unsigned long interval = 5000;

// GPS fix validity
const unsigned long GPS_MAX_AGE = 5000;

void setup() {

  Serial.begin(115200);
  gpsSerial.begin(9600);

  Serial.println();
  Serial.println("IOT BASED VEHICLE TRACKING SYSTEM");

  kiwisiot.begin();

  Serial.println("Waiting for GPS satellite fix...");
}

void loop() {

  kiwisiot.run();

  // Read incoming GPS data
  while (gpsSerial.available() > 0) {
    gps.encode(gpsSerial.read());
  }

  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= interval) {

    previousMillis = currentMillis;

    // Check GPS validity and data age
    bool gpsValid =
      gps.location.isValid() &&
      gps.location.age() < GPS_MAX_AGE;

    if (gpsValid) {

      double latitude = gps.location.lat();
      double longitude = gps.location.lng();

      // Combine latitude and longitude
      String gpsData =
        String(latitude, 6) + "," +
        String(longitude, 6);

      // Serial Monitor Output
      Serial.println("--------------------------");

      Serial.print("Vehicle Latitude: ");
      Serial.println(latitude, 6);

      Serial.print("Vehicle Longitude: ");
      Serial.println(longitude, 6);

      Serial.print("GPS Location: ");
      Serial.println(gpsData);

      // Send location to KiwisIoT
      kiwisiot.send("0", gpsData);

      Serial.println("Vehicle Location Sent");
      Serial.println("--------------------------");

    } else {

      Serial.println("Waiting for valid GPS location...");
    }
  }
}