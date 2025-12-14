# Arduino LED Strip Controller with Relay and Button

This project demonstrates how to control a 12V LED strip using an Arduino Uno and a relay module (SRD-05VDC-SL-C).  
A push button toggles the LED strip ON/OFF. Each press triggers a startup or shutdown sequence with three indicator LEDs (blue, yellow, red) before switching the relay.

---

## ✨ Features
- Toggle a 12V LED strip ON/OFF with a push button.
- Visual startup sequence: blue → yellow → red LEDs.
- Visual shutdown sequence: red → yellow → blue LEDs.
- Debounce logic for stable button input.
- Simple, beginner-friendly wiring and code.

---

## 🛠 Hardware
Main components:
- Arduino Uno (or compatible board)
- Relay module SRD-05VDC-SL-C
- 12V LED strip
- Push button
- 3 LEDs (blue, yellow, red) with resistors (220–330 Ω)

Additional materials:
- Breadboard
- Jumper wires
- 12V power supply for LED strip
- USB cable for Arduino

---

## 🔌 Circuit Overview
- **Button:** connected to Arduino pin D2 with `INPUT_PULLUP`.
- **Indicator LEDs:** connected to pins D3 (blue), D4 (yellow), D5 (red).
- **Relay control:** Arduino pin D7 drives the relay module.
- **Relay contacts:** 12V supply (+) → COM, NO → LED strip (+).  
  LED strip (−) → GND of 12V supply.  
- **Common ground:** Arduino GND and 12V supply GND must be connected together.

---

## 💻 Code

See [`ledStripController.ino`](ledStripController.ino) for the full source code.  
Key logic:
- On button press, toggle `motorOn` state.
- Run LED sequence depending on ON/OFF.
- Switch relay accordingly.

---

## 📸 Images

### 🔌 Circuit Diagram
![Electrical schematic of the LED strip controller](docs/images/LedStripControllerDiagram.png)  
> Electrical schematic generated in TinkerCAD showing the wiring of the LED strip controller.

---

### 🖥️ TinkerCAD Circuit View
![TinkerCAD breadboard view of the LED strip controller](docs/images/LedStripControllerCircuit.png)  
> Visual representation of the circuit in TinkerCAD, as seen when building the setup.

---

### 📷 Real Circuit Photo
![Real-world LED strip controller circuit powered on](docs/images/LedStripControllerRealCircuit.jpg)  
> Photograph of the actual physical circuit with the LED strip powered on and illuminated.

---

## 📄 License
This project is licensed under the MIT License – see the [LICENSE](LICENSE) file for details.

---

## 👤 Author
Created by **Jakub Březa**  
Published for educational and hobbyist use.