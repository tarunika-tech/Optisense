# OptiSense – microplastics and suspended particles detector

## Project Overview
OptiSense is an ESP32 and LDR-based optical detection system designed to detect microplastics and suspended particles in water by monitoring changes in light intensity.

## Problem Statement
Suspended particles and microplastics affect water quality and clarity. Traditional testing methods may require laboratory equipment and time. This project aims to develop a simple and low-cost electronic system for monitoring particle-related changes in water.

## Objectives
- To develop an LDR-based particle detection system.
- To integrate sensors with an ESP32 microcontroller.
- To monitor changes in light intensity.
- To display the detected readings.
- To explore a low-cost approach to water quality monitoring.

## Components Used
- ESP32 Microcontroller
- LASER (light source)
- Light sensor (LDR or selected optical sensor)
- OLED Display
- Connecting wires
- Breadboard
- Power supply

## Working Principle
The system uses a light source and an optical sensor to monitor changes in light intensity when light passes through a water sample. Suspended particles and microplastics can affect the amount of light received by the sensor. The ESP32 processes the sensor readings and displays the measured values.

## Project Implementation
The OptiSense – Microplastics and Suspended Particle Detection System is implemented using an ESP32 microcontroller and an optical sensing arrangement.

### 1. Hardware Setup
The hardware setup consists of an ESP32 microcontroller, a light source, LDR, and an OLED display. The components are arranged to monitor changes in light intensity through a water sample.

### 2. Circuit Connections
The LDR is interfaced with the ESP32 to collect light intensity readings. The OLED display is connected to the ESP32 to display the measured values.

### 3. Software Development
The ESP32 is programmed to read sensor values, process the input data, and display the readings. The program is developed using the Arduino IDE.

### 4. Working Process
- A light source(LASER) is directed through the water sample.
- The LDR receives the transmitted light.
- Suspended particles may cause changes in the received light intensity.
- The ESP32 reads and processes the sensor values.
- The readings are displayed on the OLED screen.

### 5. Testing and Validation
The system is tested using water samples with different levels of visible suspended particles. The sensor readings are observed and compared to evaluate the system's response.

### 6. Current Development Status
Hardware integration, programming, calibration, and experimental testing are carried out as part of the project development.

## Results
Experimental results and observations will be added after testing.

## Future Scope
- Improved sensor accuracy.
- Calibration using standard reference samples.
- Data logging and wireless monitoring.
- Further development for water quality assessment.

## Team Members
TARUNIKA A
THAKSITHA S S
THARSHIKA SRI S
SRIKANTH M T
SUBHASREE S
## Project Status
Development in progress.
