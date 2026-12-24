
# Smart Industrial Environment Monitoring and Alert System Using ESP32 and IoT

## 1. Introduction

The Smart Industrial Environment Monitoring and Alert System is an IoT-based project developed using ESP32 to monitor environmental conditions such as temperature, humidity and air-quality-related sensor readings.

The system collects data through sensors and displays the readings on an OLED display. It also sends real-time sensor data to the Blynk IoT dashboard through Wi-Fi. A buzzer provides an audible alert when the programmed temperature threshold is crossed.

This project demonstrates the use of embedded systems and IoT technology for environmental monitoring.

## 2. Objectives

- To monitor temperature and humidity in real time.
- To obtain air-quality-related sensor readings.
- To display sensor readings on an OLED display.
- To transmit sensor data to the Blynk IoT dashboard.
- To generate an alert using a buzzer when the temperature threshold is exceeded.
- To understand the practical implementation of ESP32 and IoT.

## 3. Hardware Components

| Sr. No. | Component | Purpose |
|---|---|---|
| 1 | ESP32 Development Board | Main controller |
| 2 | DHT11 Sensor | Temperature and humidity monitoring |
| 3 | MQ135 Sensor | Air-quality-related sensing |
| 4 | OLED Display (128×64) | Displaying sensor readings |
| 5 | Passive Buzzer | Audible alert |
| 6 | 2N2222A Transistor | Buzzer driver |
| 7 | 1kΩ Resistor | Circuit connection |
| 8 | 10kΩ Resistor | Circuit connection |
| 9 | Jumper Wires | Hardware connections |

## 4. Block Diagram

The following block diagram represents the overall architecture of the system.


<img width="1536" height="1024" alt="image" src="https://github.com/user-attachments/assets/8e9147ab-cfcb-4fac-9dc3-555e6f352f2c" />

![Block Diagram](Circuit-Diagram/Block-Diagram.png)

## 5. Circuit Diagram

The circuit diagram illustrates the connections between the ESP32, sensors, OLED display and buzzer circuit.


<img width="1448" height="1086" alt="Smart Industrial Monitoring System" src="https://github.com/user-attachments/assets/ae29e1fe-1866-4958-a361-9cd02d16dad3" />

![Circuit Diagram](Circuit-Diagram/ESP32-Circuit-Diagram.png)

## 6. Working Principle

1. The ESP32 acts as the main controller of the system.
2. The DHT11 sensor measures temperature and humidity.
3. The MQ135 sensor provides air-quality-related sensor readings.
4. The ESP32 processes the sensor data.
5. The OLED display shows the measured readings.
6. Through Wi-Fi, the ESP32 sends sensor data to the Blynk IoT dashboard.
7. When the programmed temperature threshold is crossed, the buzzer generates an audible alert.

## 7. Software and Technologies Used

- Arduino IDE
- Embedded C++ (Arduino Framework)
- ESP32
- Blynk IoT Platform
- Wi-Fi Communication
- I2C Communication

## 8. Pin Configuration

| Component | ESP32 GPIO |
|---|---|
| DHT11 Data | GPIO 4 |
| MQ135 Analog Output | GPIO 34 |
| Buzzer Control | GPIO 25 |
| OLED SDA | GPIO 21 |
| OLED SCL | GPIO 22 |

## 9. Blynk IoT Dashboard

The Blynk IoT platform is used to monitor sensor readings remotely.

| Virtual Pin | Parameter |
|---|---|
| V0 | Temperature |
| V1 | Humidity |
| V2 | MQ135 Sensor Reading |

## 10. Project Implementation

The hardware components are interfaced with the ESP32 development board. Sensor readings are processed and displayed on the OLED display. The same readings are transmitted to the Blynk IoT dashboard using Wi-Fi connectivity.

The buzzer circuit provides an audible alert based on the programmed temperature threshold.

## 11. Project Results

The developed prototype was tested successfully.

The following results were observed:

- Temperature readings were displayed on the OLED.
- Humidity readings were obtained from the DHT11 sensor.
- MQ135 sensor readings were collected.
- Sensor data was displayed on the Blynk IoT dashboard.
- The buzzer generated an alert when the programmed temperature threshold was crossed.

### Hardware Implementation

<img width="1600" height="897" alt="Complete Hardware-setup" src="https://github.com/user-attachments/assets/f7358521-b968-4223-a61d-7f488caebb3d" />


### Working Demonstration

[Watch Project Working Video](https://drive.google.com/file/d/1YY4MCTBVlosXCkOOuL_KIZAIvy66Piuz/view?usp=drive_link)

##Blynk Dashboard Output

<img width="1080" height="919" alt="image" src="https://github.com/user-attachments/assets/842dd66f-36a9-482e-9343-5ba2bd97aa5e" />


## 12. Applications

- Educational IoT projects
- Environmental condition monitoring
- Industrial monitoring prototypes
- Embedded systems learning
- Remote sensor monitoring demonstrations

## 13. Advantages

- Real-time sensor monitoring
- Wireless data transmission
- Compact and low-cost prototype
- Remote monitoring through Blynk
- Audible temperature alert

## 14.Key Features
- Real-time temperature monitoring
- Real-time humidity monitoring
- IoT-based remote monitoring
- Automatic high-temperature alert
- Wi-Fi connectivity


## 15. Future Scope

- Integration of additional environmental sensors.
- Data logging and historical analysis.
- Improved sensor calibration.
- Mobile application enhancements.
- Advanced alert and notification features.

## 16. Conclusion

The Smart Industrial Environment Monitoring and Alert System successfully demonstrates the integration of ESP32, sensors, OLED display and Blynk IoT platform. The project provides real-time environmental monitoring and an audible temperature alert, helping demonstrate the practical applications of embedded systems and IoT technology.



## Project Status
Successfully developed and tested using ESP32, DHT11 sensor and Blynk IoT platform.

## Author
Chaitali Avhad
