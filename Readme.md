# 🔐 ESP32 Smart Door Lock

A modular IoT-based Smart Door Lock built using the ESP32. The system supports multiple authentication methods including fingerprint recognition, keypad password entry, and remote unlocking through ThingsBoard over MQTT.

The project demonstrates embedded systems programming, hardware interfacing, networking, and modular software design.

---

## Features

- 🔑 Fingerprint authentication
- 🔢 4×4 Keypad password authentication
- ☁️ Remote unlock using ThingsBoard RPC
- 📶 WiFi connectivity
- 📡 MQTT communication
- 🔒 Relay controlled 12V solenoid door lock
- 🧩 Modular code architecture
- 👤 Fingerprint enrollment through Serial Monitor
- 🔄 Automatic WiFi and MQTT reconnection

---

## Hardware Used

| Component | Quantity |
|----------|----------|
| ESP32 DevKit V1 | 1 |
| R307 / AS608 Fingerprint Sensor | 1 |
| 4×4 Matrix Keypad | 1 |
| 1 Channel Relay Module | 1 |
| 12V Solenoid Door Lock | 1 |
| 12V Power Supply | 1 |
| Jumper Wires | As required |
| Breadboard | 1 |

---

## Software Used

- Arduino IDE
- ESP32 Arduino Core
- ThingsBoard Cloud
- MQTT
- C++

Libraries:

- Adafruit Fingerprint Library
- Keypad Library
- PubSubClient
- ArduinoJson
- WiFi

---

## Authentication Methods

### Fingerprint

- Place a registered finger on the sensor.
- If matched, the relay activates and unlocks the door.

---

### Keypad

Default Password

```
1234
```

Press:

```
#
```

to confirm.

Press:

```
*
```

to clear the entered password.

---

### ThingsBoard

The door can also be unlocked remotely using an RPC command from the ThingsBoard dashboard.

---

## Project Structure

```
ESP32-Smart-Lock/
│
├── ESP32-Smart-Lock.ino      # Main program
├── Fingerprint.cpp
├── Fingerprint.h
├── Relay.cpp
├── Relay.h
├── Thingsboard.cpp
├── Thingsboard.h
├── Connectwifi.cpp
├── Connectwifi.h
└── README.md
```

---

## Project Architecture

```
                +----------------+
                | ThingsBoard     |
                +--------+--------+
                         |
                      MQTT / WiFi
                         |
                  +------v------+
                  |    ESP32     |
                  +------+-------+
                         |
      +------------------+------------------+
      |                  |                  |
+-----v-----+     +------v------+    +------v------+
| Fingerprint|     |   Keypad    |    |   Relay     |
|   Sensor   |     |  Password   |    | Solenoid    |
+------------+     +-------------+    +-------------+
```

---

## How It Works

1. ESP32 connects to WiFi.
2. ESP32 connects to ThingsBoard.
3. User authenticates using:
   - Fingerprint
   - Keypad
   - ThingsBoard RPC
4. On successful authentication:
   - Relay activates.
   - Solenoid lock opens.
   - After a short delay, the lock secures again.

---

## Future Improvements

- OLED Display
- Multiple user profiles
- Admin mode
- Change password from keypad
- Event logging
- Buzzer feedback
- Door status monitoring
- Access history
- EEPROM/Preferences password storage

---

## Learning Outcomes

This project helped me understand:

- Modular programming in C++
- Header files and source files
- `extern` keyword
- Arduino compilation process
- ESP32 WiFi programming
- MQTT communication
- ThingsBoard RPC
- Fingerprint sensor interfacing
- Relay control
- Hardware integration
- Embedded systems programming

---

## Acknowledgements

I would like to thank **Mr. Ankit Kumar**, my mentor at the **IoT Lab, NITTTR Bhopal**, for his guidance throughout this project. His structured learning approach and hands-on assignments helped me build a strong foundation in ESP32 programming, embedded systems, and IoT, making it possible for me to design and implement this project independently.

## Author

**Aryan Kumar**

B.Tech CSE (AI & ML)

---

## License

This project is created for learning and educational purposes.