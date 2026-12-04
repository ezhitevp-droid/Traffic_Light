# 🚦 Traffic Light Controller Using Arduino UNO

<p align="center">
  <img src="Images/project_setup.jpg" alt="Traffic Light Controller Using Arduino UNO" width="600">
</p>

<p align="center">
  <b>An Arduino-Based Traffic Light System with Pedestrian Push Button Control</b>
</p>

<p align="center">
  ![Arduino](https://img.shields.io/badge/Platform-Arduino_UNO-blue?logo=arduino)
  ![Language](https://img.shields.io/badge/Language-Embedded_C%2FC%2B%2B-orange)
  ![Project](https://img.shields.io/badge/Project-Electronics-green)
  ![Status](https://img.shields.io/badge/Status-Completed-success)
</p>

---

## 📌 1. Project Overview

The **Traffic Light Controller Using Arduino UNO** is an electronics and embedded systems project designed to simulate a basic traffic signal system using three LEDs: Red, Yellow, and Green.

The Arduino UNO controls the LEDs according to programmed timing intervals to represent the operation of a traffic light.

A pedestrian push button is also included to allow pedestrians to request a safe crossing phase. When the button is pressed, the Arduino processes the request and changes the traffic signals according to the programmed control logic.

This project provides practical experience in Arduino programming, LED interfacing, digital input/output operations, timing control, and basic automation.

## 🎯 2. Project Objectives

- Understand how to interface LEDs with Arduino UNO.
- Learn digital output control using Arduino programming.
- Implement timing intervals for automatic signal transitions.
- Understand push-button input handling.
- Develop basic traffic signal control logic.
- Learn the fundamentals of embedded systems and automation.

## 🛠️ 3. Components Required

The following components are required to build this project:

| S.No | Component | Quantity | Purpose |
|---|---|---|---|
| 1 | Arduino UNO | 1 | Main controller |
| 2 | Red LED | 1 | Indicates STOP |
| 3 | Yellow LED | 1 | Indicates CAUTION |
| 4 | Green LED | 1 | Indicates GO |
| 5 | Push Button | 1 | Pedestrian crossing request |
| 6 | 220Ω Resistors | 3 | Limits LED current |
| 7 | 10kΩ Resistor | 1 (if required) | External button pull-up or pull-down |
| 8 | Breadboard | 1 | Circuit assembly |
| 9 | Jumper Wires | As required | Electrical connections |
| 10 | USB Cable | 1 | Arduino programming and power |

## 🔌 4. Circuit Connections

The traffic light system uses three LEDs connected to Arduino digital output pins and one push button connected to a digital input pin.

### Pin Connection Table

The following table provides placeholders for the actual pin connections. Update the pin numbers according to your circuit.

| Component | Arduino Pin | Connection |
|---|---|---|
| Red LED | Digital Pin [___] | Through 220Ω resistor |
| Yellow LED | Digital Pin [___] | Through 220Ω resistor |
| Green LED | Digital Pin [___] | Through 220Ω resistor |
| Pedestrian Push Button | Digital Pin [___] | Button input |
| LED Cathodes | GND | Common Ground |
| Button Ground | GND | As per input configuration |

### Important Circuit Notes

- Connect each LED anode (longer leg) to its assigned Arduino output pin through a 220Ω current-limiting resistor.
- Connect each LED cathode (shorter leg) to GND.
- Connect the pedestrian push button to an Arduino digital input pin.
- Use an external 10kΩ pull-up or pull-down resistor if required by your button wiring.
- Alternatively, the Arduino's internal pull-up resistor can be used with the appropriate input configuration.
- Ensure all components share a common ground.

### Circuit Diagram

<p align="center">
  <img src="Images/circuit_diagram.png" alt="Traffic Light Controller Circuit Diagram" width="650">
</p>

<p align="center">
  <i>Figure: Circuit diagram of the Arduino-based traffic light controller.</i>
</p>

## ⚙️ 5. Working Principle

The Arduino UNO acts as the main controller and operates the three LEDs according to the programmed traffic signal sequence.

### 🚦 Traffic Signal Operations

| LED | Signal | Function |
|---|---|---|
| 🟢 Green | GO | Vehicles can proceed |
| 🟡 Yellow | CAUTION | Vehicles should prepare to stop |
| 🔴 Red | STOP | Vehicles must stop |

### 🚶 Pedestrian Button Operation

The pedestrian push button allows pedestrians to request a crossing phase.

The basic operation is:

1. The Arduino continuously controls the traffic light sequence.
2. When a pedestrian presses the button, the Arduino detects the input.
3. The request is processed according to the programmed control logic.
4. The vehicle signal transitions safely through the required warning phase.
5. The vehicle signal turns Red to stop traffic.
6. The pedestrian crossing phase is activated according to the program.
7. After the crossing interval, the normal traffic sequence resumes.

**Note:** The exact sequence and button response depend on the Arduino source code implementation.

## ⏱️ 6. Traffic Light Timing

The traffic signals operate according to predefined timing intervals programmed into the Arduino.

### Example Timing Configuration

| Signal | Duration |
|---|---|
| Green Light | [___] seconds |
| Yellow Light | [___] seconds |
| Red Light | [___] seconds |
| Pedestrian Crossing | [___] seconds |

*Replace the placeholders with the actual timing values used in your Arduino program.*

### Signal Transition Sequence

The general traffic light sequence is:

```text
       🟢 GREEN
          |
          | Green Duration
          ↓
       🟡 YELLOW
          |
          | Yellow Duration
          ↓
        🔴 RED
          |
          | Red Duration
          ↓
       🟢 GREEN
```

The pedestrian button requests an additional crossing phase. The Arduino handles this request using the programmed timing and signal transition logic.

## 💻 7. Arduino Source Code

The Arduino program controls the LEDs, reads the pedestrian button input, and manages the traffic light timing.

### Source Code Location

```text
Arduino_Code/
└── traffic_light_controller.ino
```

### Arduino Code

Add your complete Arduino source code below:

```cpp
// ==================================================
// Project: Traffic Light Controller Using Arduino UNO
// Description: Three LED traffic signal with
//              pedestrian push button control
// ==================================================

// Add your actual Arduino source code here.

// 1. Define LED and button pins
// 2. Configure input and output pins
// 3. Implement traffic light sequence
// 4. Read pedestrian button input
// 5. Handle pedestrian crossing request
// 6. Implement signal timing
```

### Explanation of Important Arduino Functions

| Function | Description |
|---|---|
| `pinMode()` | Configures a pin as INPUT, OUTPUT, or INPUT_PULLUP |
| `digitalWrite()` | Sets a digital output pin HIGH or LOW |
| `digitalRead()` | Reads the state of a digital input pin |
| `delay()` | Creates a blocking time delay |
| `millis()` | Returns the elapsed time since the Arduino started |

**Note:** The functions listed above are common Arduino programming functions. Their actual usage depends on the implementation of your source code.

## 📸 8. Project Output

The expected output of this project is a working traffic light model controlled by Arduino UNO.

### Expected Output

- The Green LED turns ON to indicate that vehicles can proceed.
- The Yellow LED turns ON to indicate caution.
- The Red LED turns ON to indicate that vehicles must stop.
- Pressing the pedestrian button requests the crossing phase.
- The Arduino processes the request and activates the pedestrian crossing phase according to the programmed logic.

### Project Setup

<p align="center">
  <img src="Images/project_setup.jpg" alt="Complete Traffic Light Controller Setup" width="600">
</p>

<p align="center">
  <i>Figure: Complete hardware setup of the traffic light controller.</i>
</p>

### Working Output

<p align="center">
  <img src="Images/working_output.jpg" alt="Traffic Light Controller Working Output" width="600">
</p>

<p align="center">
  <i>Figure: Traffic light LED sequence and pedestrian button operation.</i>
</p>

*Replace these image placeholders with actual photographs of your project.*

## 🌍 9. Applications

This project can be used for:

- 🚦 Traffic signal demonstrations.
- 🚶 Pedestrian crossing models.
- 🎓 Arduino-based automation learning.
- 🔧 Basic embedded systems projects.
- 🏫 Electronics laboratory demonstrations.
- 💡 Understanding sequential control systems.

## 📚 10. Learning Outcomes

By completing this project, I gained practical knowledge of:

- LED interfacing with Arduino UNO.
- Digital input and output operations.
- Conditional statements in Arduino programming.
- Timing and sequencing of electronic components.
- Push-button interfacing.
- Basic embedded C/C++ programming.
- Developing simple automation systems.
- Understanding traffic signal control logic.

## 📁 11. Repository Structure

The GitHub repository is organized as follows:

```text
Traffic-Light-Controller/
│
├── README.md
│
├── Arduino_Code/
│   └── traffic_light_controller.ino
│
└── Images/
    ├── project_setup.jpg
    ├── circuit_diagram.png
    └── working_output.jpg
```

### Folder Description

| Folder/File | Description |
|---|---|
| `README.md` | Project documentation |
| `Arduino_Code/` | Contains the Arduino source code |
| `traffic_light_controller.ino` | Main Arduino program |
| `Images/` | Contains project photographs and circuit diagrams |
| `project_setup.jpg` | Complete hardware setup |
| `circuit_diagram.png` | Circuit connection diagram |
| `working_output.jpg` | Project working demonstration |

## 🚀 12. Future Improvements

The project can be enhanced with additional features:

1. **Countdown Display:** Add a 7-segment display or LCD to show the remaining signal time.
2. **Pedestrian Buzzer:** Include a buzzer to provide audio alerts during pedestrian crossing.
3. **Pedestrian Indicator:** Add a separate LED indicator for pedestrian crossing status.
4. **Non-Blocking Timing:** Implement `millis()` instead of `delay()` to improve button responsiveness.
5. **Advanced Signal Control:** Introduce additional traffic lanes and coordinated signal sequences.

## 🏁 13. Conclusion

The **Traffic Light Controller Using Arduino UNO** project demonstrates how basic electronic components and embedded programming can be combined to develop a simple traffic signal control system.

Through this project, I gained practical experience in LED interfacing, digital input/output control, timing operations, push-button handling, and sequential programming.

It also helped me understand the basic working principles of traffic signal automation and develop a strong foundation in Arduino-based embedded systems.

**Safety Note:** This is an educational demonstration model only. It is not a certified traffic control system and must not be used to control real-world road traffic or pedestrian crossings.

## 💡 14. Technologies Used

| Technology / Tool | Purpose |
|---|---|
| Arduino UNO | Microcontroller platform |
| Arduino IDE | Writing and uploading code |
| Embedded C/C++ | Programming language |
| LEDs | Traffic signal indicators |
| Push Button | Pedestrian request input |
| Breadboard | Circuit prototyping |
| Electronic Components | Hardware implementation |

## 👨‍💻 15. Author

**Developed by:** [Your Name]

**GitHub:** [Your GitHub Profile](https://github.com/YourUsername)

**Project:** Traffic Light Controller Using Arduino UNO

---

<p align="center">
  <b>🚦 Learning Embedded Systems Through Practical Electronics Projects! 💡</b>
</p>

<p align="center">
  ⭐ If you find this project useful, consider giving this repository a star!
</p>
