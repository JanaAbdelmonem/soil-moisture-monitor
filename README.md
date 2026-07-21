# Arduino Soil Moisture Monitor

An Arduino-based soil moisture monitoring system that measures soil moisture in real time and alerts the user using an LCD display, RGB LED, and buzzer.

---

# Description

The Arduino Soil Moisture Monitor is designed to help users determine when a plant needs watering without manually checking the soil. This sensor continuously measures moisture levels, which are converted into a percentage and displayed on an LCD screen.

The system also provides immediate visual feedback through an RGB LED and audible alerts with a buzzer when the soil becomes too dry. This project demonstrates sensor interfacing, analog signal processing, embedded programming, and hardware integration using an Arduino Uno.

---

# Getting Started

## Dependencies

- Arduino IDE
- Arduino Uno R3

### Hardware Required

- Capacitive Soil Moisture Sensor v1.2
- LCD1602 Display
- RGB LED
- Active Buzzer
- Breadboard
- Jumper Wires

---

## Installing

1. Clone this repository.

```bash
git clone https://github.com/JanaAbdelmonem/soil-moisture-monitor.git
```

2. Open `soil_monitor.ino` in the Arduino IDE.

3. Connect the Arduino Uno and upload the sketch.

---

## Executing Program

1. Connect all components.
2. Upload the sketch to the Arduino Uno.
3. Insert the moisture sensor into the soil.
4. Monitor the LCD for the current moisture percentage.
5. Observe the RGB LED:
   - Red = Dry
   - Yellow = Moist
   - Green = Wet
6. Additionally, if the soil is too dry, the buzzer will sound to indicate that watering is needed.

---

# Help

### Moisture readings seem incorrect

- Recalibrate the minimum and maximum sensor values in the code.
- Ensure the sensor is fully inserted into the soil.

### RGB LED does not change colors

- Verify resistor wiring.
- Confirm the correct Arduino pin assignments.

---

# Authors

**Jana Abdelmonem**

GitHub: https://github.com/JanaAbdelmonem

---

# Version History

## 1.0

- Initial release

---

# License

This project is licensed under the MIT License. See the `LICENSE` file for details.

---

# Acknowledgments

- Arduino Documentation
- Open-source Arduino community tutorials
