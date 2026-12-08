# ESP32 Smart Environment Monitor & LED Control (Blynk IoT)

An IoT project built with **ESP32** and the **Blynk IoT Cloud** platform using the Arduino framework. It reads real-time temperature and humidity data from a **DHT22** sensor and allows remote ON/OFF control of an **LED** directly from the Blynk mobile or web dashboard.

---

## Circuit Diagram

![ESP32 Blynk Circuit Diagram](circuit_diagram.png)

---

## Hardware Connections

| Component | Pin / Terminal | ESP32 GPIO / Pin | Description |
| :--- | :--- | :--- | :--- |
| **DHT22 Sensor** | **VCC** | **5V (VIN)** | Power Supply |
| **DHT22 Sensor** | **SDA / DATA** | **GPIO 4** | Digital Temperature & Humidity Data |
| **DHT22 Sensor** | **GND** | **GND** | Common Ground |
| **LED** | Anode (+) via Resistor | **GPIO 2** | Digital Output Control |
| **LED** | Cathode (-) | **GND** | Common Ground |

---

## Blynk Datastreams Configuration

Set up the following Datastreams in your **Blynk.Console** template (`esp32 sensors`):

| Virtual Pin | Name | Data Type | Units / Range | Direction |
| :--- | :--- | :--- | :--- | :--- |
| **V0** | Temperature | Double | `°C` (0 to 100) | ESP32 -> Blynk |
| **V1** | Humidity | Double | `%` (0 to 100) | ESP32 -> Blynk |
| **V2** | LED Control | Integer | `0` (OFF) / `1` (ON) | Blynk -> ESP32 |

---

## Required Libraries

Install these libraries via the **Arduino Library Manager** (or include them in Wokwi `libraries.txt`):
* **Blynk** by Volodymyr Shymanskyy
* **DHT sensor library** by Adafruit
* **Adafruit Unified Sensor** by Adafruit

---

## How to Run

1. Create a new template in [Blynk Cloud](https://blynk.cloud/) and configure Virtual Pins **V0**, **V1**, and **V2**.
2. Replace `BLYNK_TEMPLATE_ID`, `BLYNK_TEMPLATE_NAME`, and `BLYNK_AUTH_TOKEN` at the top of `esp32_blynk_dht22.ino` with your credentials.
3. Update `ssid` and `pass` with your Wi-Fi details (keep `Wokwi-GUEST` if running in Wokwi Simulator).
4. Upload the sketch to your ESP32 or start the Wokwi simulation to monitor live sensor readings and toggle the LED remotely.
