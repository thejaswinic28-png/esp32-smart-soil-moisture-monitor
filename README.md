# ESP32 Smart Soil Moisture Monitor

An IoT-based smart soil moisture monitoring system using ESP32, ThingSpeak cloud, and Wokwi simulation.

## Features

- Real-time soil moisture monitoring
- Dry/Wet soil detection
- Automatic LED indication
- Cloud data upload using ThingSpeak
- Real-time graph visualization
- ESP32 WiFi integration

---

## Components Used

- ESP32 Dev Module
- Potentiometer (simulated soil sensor)
- Red LED
- Green LED
- 220Ω Resistors
- ThingSpeak Cloud
- Wokwi Simulator

---

## Working Principle

- Potentiometer simulates soil moisture values
- ESP32 reads analog values
- Moisture percentage is calculated
- Dry soil:
  - Red LED ON
  - Green LED OFF
- Wet soil:
  - Green LED ON
  - Red LED OFF
- Data uploaded to ThingSpeak every 15 seconds

---

## Pin Connections

| Component | ESP32 Pin |
|---|---|
| Soil Sensor Output | GPIO 34 |
| Red LED | GPIO 25 |
| Green LED | GPIO 26 |

---

## ThingSpeak Integration

Field 1:
- Soil Moisture %

Field 2:
- Soil Condition (DRY/WET)

---

## Wokwi Simulation

### Wet Soil Condition

![Wokwi Simulation](Simulation%20Images/wokwi-simulation.png)

---

### Serial Monitor Output

![Serial Output](Simulation%20Images/serial-monitor-output.png)

---

### ThingSpeak Dashboard

![ThingSpeak](Simulation%20Images/thingspeak-dashboard.png)

---

## Technologies Used

- ESP32
- Arduino IDE
- ThingSpeak Cloud
- Wokwi Simulator
- Embedded C++

---

## Author

Thejaswini C
