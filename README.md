# ESP32 Smart Soil Moisture Monitor

An IoT-based smart soil moisture monitoring system using ESP32, ThingSpeak cloud, and Wokwi simulation.

---

# Project Overview

This project monitors soil moisture levels in real time using ESP32.  
A potentiometer is used in Wokwi to simulate soil moisture sensor readings. Based on the moisture level, the system automatically indicates DRY or WET soil conditions using LEDs and uploads live data to ThingSpeak cloud for remote monitoring.

---

# Features

- Real-time soil moisture monitoring
- Dry/Wet soil detection
- Automatic LED indication
- Cloud data upload using ThingSpeak
- Real-time graph visualization
- ESP32 WiFi integration
- Serial monitor debugging

---

# Components Used

| Component | Quantity |
|---|---|
| ESP32 Dev Module | 1 |
| Potentiometer (Simulated Soil Sensor) | 1 |
| Red LED | 1 |
| Green LED | 1 |
| 220Ω Resistors | 2 |
| Jumper Wires | Few |

---

# Circuit Connections

## Potentiometer Connections

| Potentiometer Pin | ESP32 Pin |
|---|---|
| VCC | 3V3 |
| GND | GND |
| SIG | GPIO34 |

---

## LED Connections

| LED | ESP32 Pin |
|---|---|
| Red LED | GPIO25 |
| Green LED | GPIO26 |

---

# Working Principle

1. Potentiometer simulates soil moisture values.
2. ESP32 reads analog values from GPIO34.
3. Moisture percentage is calculated.
4. If soil moisture is low:
   - Red LED turns ON
   - Soil condition becomes DRY
5. If soil moisture is high:
   - Green LED turns ON
   - Soil condition becomes WET
6. Data is uploaded to ThingSpeak cloud every 15 seconds.

---

# ThingSpeak Fields

| Field | Description |
|---|---|
| Field 1 | Soil Moisture Percentage |
| Field 2 | Soil Condition |

---

# Libraries Used

- WiFi.h
- ThingSpeak.h

---

# Wokwi Simulation

This project was fully simulated using Wokwi IoT Simulator.

---

# Simulation Images

## Circuit Diagram

![Circuit Diagram](Simulation%20Images/CircuitDiagram.png)

---

## Dry Soil Condition

![Dry Condition](Simulation%20Images/Dry%20Condition.png)

---

## Wet Soil Condition

![Wet Condition](Simulation%20Images/Wet%20condition.png)

---

## Serial Monitor Output

![Console Output](Simulation%20Images/Console.png)

---

## ThingSpeak Dashboard

![ThingSpeak Output](Simulation%20Images/ThingSpeak%20Result.png)

---

# Serial Monitor Output

Example Output:

```text
Moisture Percentage: 22%
Soil Condition: DRY
Data uploaded successfully!
```

```text
Moisture Percentage: 67%
Soil Condition: WET
Data uploaded successfully!
```

---

# Applications

- Smart irrigation systems
- Precision agriculture
- Automated farming systems
- IoT-based environmental monitoring
- Smart greenhouse systems

---

# Future Improvements

- Real soil moisture sensor integration
- Automatic water pump control
- Mobile app monitoring
- Blynk cloud integration
- SMS/notification alerts
- Solar-powered irrigation system

---

# Author

Thejaswini C

---

# GitHub Repository

ESP32-based smart soil moisture monitoring system with ThingSpeak cloud integration using Wokwi simulation.
