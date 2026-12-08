# 🚗 IoT-Based Vehicle Tracking System Using KiwisIoT

## About the Project

This project is an IoT-Based Vehicle Tracking System that helps monitor a vehicle's geographical location using GPS technology.

It uses an **ESP8266 NodeMCU** and a **NEO-6M GPS module** to collect the vehicle's latitude and longitude. The ESP8266 sends the GPS location to the KiwisIoT cloud platform through Wi-Fi.

The received location can be monitored remotely using the KiwisIoT dashboard.

This project is a simple way to explore GPS tracking and IoT-based vehicle monitoring.

## Features

- GPS-based vehicle location tracking.
- Real-time location updates when valid GPS data and internet connectivity are available.
- ESP8266 Wi-Fi communication.
- Remote monitoring through KiwisIoT.
- Automatic location transmission every 5 seconds.
- Latitude and longitude combined into a single data value.

## Hardware Components

| Component | Purpose |
|---|---|
| ESP8266 NodeMCU | Main controller |
| NEO-6M GPS Module | Collects geographical coordinates |
| GPS Antenna | Receives satellite signals |
| Jumper Wires | Hardware connections |
| Regulated Power Supply | Powers the system |

## Software and Libraries

- Arduino IDE
- ESP8266 Board Package
- ESP8266WiFi Library
- TinyGPSPlus Library
- SoftwareSerial Library
- KiwisIoT Library

## Circuit Connections

Connect the NEO-6M GPS module to the ESP8266 NodeMCU as follows:

| GPS Module | ESP8266 NodeMCU |
|---|---|
| TX | D5 |
| RX | D6 |
| GND | GND |
| VCC | Suitable module power input |

**Note:** Check your GPS breakout board's power requirements. The GPS TX signal connected to the ESP8266 must be compatible with its 3.3V GPIO logic. Never apply a 5V signal directly to ESP8266 GPIO pins.

## KiwisIoT Dashboard Setup

Visit the KiwisIoT platform:

https://kiwisiot.in/login

Log in to your account and create a project for vehicle tracking.

Configure **Channel ID 0** to receive the GPS location data.

The ESP8266 sends latitude and longitude together as one string.

Example:

```text
10.790500,78.704700
```

The dashboard can display this coordinate value. You can also configure a suitable map component if it supports the required coordinate format.

## How It Works

The NEO-6M GPS module receives signals from GPS satellites and calculates the vehicle's geographical location.

The ESP8266 NodeMCU reads the GPS information using serial communication and processes it with the TinyGPSPlus library.

When valid GPS coordinates are available, the ESP8266 combines latitude and longitude into one string.

The location is then sent to KiwisIoT through Channel 0.

The system sends location updates every five seconds when valid GPS data is available.

## GPS Configuration

| Setting | Value |
|---|---|
| GPS Module | NEO-6M |
| GPS Baud Rate | 9600 |
| GPS RX Pin | D5 |
| GPS TX Pin | D6 |
| Serial Monitor Baud Rate | 115200 |
| Data Sending Interval | 5 seconds |
| KiwisIoT Channel | 0 |

## Applications

- Vehicle location monitoring.
- Fleet tracking prototypes.
- Delivery vehicle monitoring.
- Transportation management demonstrations.
- Personal vehicle tracking experiments.

## Future Improvements

- Live map visualization.
- Vehicle location history.
- Multiple vehicle tracking.
- Route monitoring.
- Speed monitoring.
- Cellular connectivity for vehicles travelling outside Wi-Fi coverage.

## Important Note

This project is an educational vehicle tracking prototype, not a certified vehicle security system. GPS reception can be affected by buildings, tunnels, and other obstructions. Location transmission requires Wi-Fi or another suitable internet connection.

For real vehicle installation, use a properly protected vehicle power supply and secure access to location information.

## Project Tutorial

Read the complete project tutorial on Hackster.io:

[IoT-Based Vehicle Tracking System Using KiwisIoT](https://www.hackster.io/kirusokumar/iot-based-vehicle-tracking-system-using-kiwisiot-85d6e0)

## Explore KiwisIoT

🌐 **Website:** https://kiwisiot.in/

🔐 **Login:** https://kiwisiot.in/login

💻 **GitHub Projects:** https://github.com/Kiwistron/KiwisIoT-Projects/tree/main

📘 **ESP8266 Code Upload Guide:** https://kiwisiot.in/blog/how-to-upload-code-in-esp8266-2

---

If you like this project, feel free to explore KiwisIoT and build your own IoT applications!

**Built with ❤️ using ESP8266, NEO-6M GPS, and KiwisIoT.**