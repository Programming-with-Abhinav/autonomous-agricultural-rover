# 🌱 Autonomous Agricultural Rover for Seed Sowing

A **low-cost, lightweight (0.95 kg), six-wheel autonomous rover** that moves along a crop row, **drops one seed at a fixed interval**, and **stops to avoid obstacles**. The body is made of **layered cardboard**, and the whole prototype costs only **₹4,290**.

> Project report for **Innovation & Design Thinking Lab (AID151)**
> Department of Applied Sciences, Greater Noida Institute of Technology Engg. Institute, Greater Noida
> Dr. A.P.J. Abdul Kalam Technical University, Lucknow · December 2026

![Rover prototype](images/rover_prototype.jpg)

---

## 📑 Table of Contents
1. [Project at a Glance](#-project-at-a-glance)
2. [Problem Statement](#-problem-statement)
3. [Aim and Objectives](#-aim-and-objectives)
4. [What Makes It Different](#-what-makes-it-different)
5. [Who Can Use It](#-who-can-use-it)
6. [How the System Works](#-how-the-system-works)
7. [Hardware Used and Cost](#-hardware-used-and-cost)
8. [Design Calculations](#-design-calculations)
9. [Seed Dispensing Mechanism](#-seed-dispensing-mechanism)
10. [Power Supply](#-power-supply)
11. [Pin Connections](#-pin-connections)
12. [Working of the Program](#-working-of-the-program)
13. [Setting the Seed Gap](#-setting-the-seed-gap)
14. [Results](#-results)
15. [Comparison with Other Methods](#-comparison-with-other-methods)
16. [Limitations](#-limitations)
17. [Future Scope](#-future-scope)
18. [Conclusion](#-conclusion)
19. [Source Code and How to Run](#-source-code-and-how-to-run)
20. [Assembly and Safety Notes](#-assembly-and-safety-notes)
21. [Repository Structure](#-repository-structure)
22. [Team](#-team)
23. [References](#-references)
24. [License](#-license)

---

## 🔎 Project at a Glance

| Item | Details |
|---|---|
| **Project title** | Autonomous Agricultural Rover for Seed Sowing |
| **Domain** | Precision agriculture · Embedded systems · Robotics |
| **Controller** | 2 × Arduino UNO (ATmega328P) |
| **Body** | Layered corrugated cardboard (chassis + hopper) |
| **Wheels / motors** | 6 wheels (65 mm), 6 TT gear motors, L298N driver |
| **Seed dropping** | MG995 servo + rotating gate with a one-seed hole (dimple) |
| **Obstacle detection** | HC-SR04 ultrasonic sensor (stops within 15 cm) |
| **Control** | Bluetooth (HC-05) for manual control + autonomous state machine |
| **Power** | 12 V Li-Po battery + LM2596 buck converter (5 V) |
| **Total weight** | **0.95 kg** (under 1 kg) |
| **Total cost** | **₹4,290** (budget was ₹10,000) |

**Keywords:** precision agriculture, seed sowing, cardboard chassis, Arduino UNO, ultrasonic sensor, autonomous rover.

---

## ❗ Problem Statement

In India most farms are small, and on these farms seeds are mostly **sown by hand**. This causes problems:

- **Uneven spacing:** seeds fall at different distances, so some plants get less space and some get more. Crop growth is not uniform and some seeds are wasted.
- **Labour:** sowing is slow, repetitive work and people get tired.
- **Cost:** machines that sow automatically are expensive for small farmers.
- **Weight:** heavy machines can damage the ground, so a light robot is better for small plots and gardens.

👉 **Need:** a small, light and cheap robot that can move in a row, drop seeds at equal gaps and avoid obstacles.

---

## 🎯 Aim and Objectives

**Aim:** To build a low-cost autonomous rover that sows seeds at equal gaps on small farms.

**Objectives**
- Make a light **six-wheel rover** with total weight **under 1 kg** using cardboard-type material.
- Drop **one seed at a fixed interval** using a servo motor and a rotating gate.
- **Detect obstacles** using an ultrasonic sensor and avoid them.
- Keep the total cost **much below ₹10,000**.

---

## 💡 What Makes It Different

- **Cardboard body:** light, cheap, easy to cut, and strong enough when layered, glued and folded.
- **Light weight → small motors:** because the rover is light, cheap TT gear motors are enough, so cost goes down.
- **Dimple seed gate:** a small hole takes only one seed at a time, so seeds do not get stuck like in a simple funnel.
- **Works on its own** with Arduino and **does not need internet**.

---

## 👩‍🌾 Who Can Use It

- Small farms and kitchen gardens (row crops)
- Nurseries and polyhouses
- Colleges and agriculture research plots
- Teaching and learning of robotics and embedded systems

**Market potential:** a large number of farms in India are small, so there is a strong need for a cheap machine. Even with future upgrades (GPS, solar panel, IoT) it stays much cheaper than robots sold in the market.

---

## ⚙️ How the System Works

The rover has six wheels and turns **like a tank** (left and right side motors run differently). It has three main parts:

| Part | What it does |
|---|---|
| **Moving part** | 6 DC gear motors with wheels, driven by an L298N motor driver |
| **Sensing part** | 1 HC-SR04 ultrasonic sensor finds obstacles |
| **Sowing part** | Servo motor rotates a gate under the seed hopper |

```
 HC-05 Bluetooth ──► ARDUINO UNO 1 (motor control) ──► L298N driver ──► 6 DC motors
                              ▲
 12 V Li-Po ─► LM2596 (5 V) ──┤
                              ▼
 HC-SR04 sensor ───► ARDUINO UNO 2 (seed gate + sensor) ──► MG995 servo + seed gate
```

The rover moves forward along the row. If something comes **closer than 15 cm**, it stops, goes back a little and turns. **After every 4 seconds** it stops, drops one seed and then starts moving again.

---

## 🧰 Hardware Used and Cost

All parts are easily available in the market. Prices are approximate.

| No. | Component | Qty | Unit Cost (₹) | Total (₹) |
|---|---|---|---|---|
| 1 | Arduino UNO R3 (ATmega328P) + cable | 2 | 450 | 900 |
| 2 | Corrugated cardboard, glue and tape (chassis + hopper) | Lot | 150 | 150 |
| 3 | TT gear motor with 65 mm wheel | 6 | 120 | 720 |
| 4 | L298N dual H-bridge motor driver | 1 | 180 | 180 |
| 5 | MG995 metal gear servo | 1 | 350 | 350 |
| 6 | HC-SR04 ultrasonic sensor | 1 | 90 | 90 |
| 7 | HC-05 Bluetooth module | 1 | 250 | 250 |
| 8 | 12 V Li-Po battery pack | 1 | 800 | 800 |
| 9 | LM2596 DC-DC buck converter + heatsink | 1 | 100 | 100 |
| 10 | B3 2S/3S Li-Po balance charger | 1 | 350 | 350 |
| 11 | Breadboard and jumper wire kit | 1 | 250 | 250 |
| 12 | Screws, zip ties, hot glue, double-sided tape | Lot | 150 | 150 |
| | **Grand Total** | | | **₹4,290** |

💰 About **₹5,710** of the ₹10,000 budget is left for spare parts and upgrades.

**Role of each main component**
- **Arduino UNO:** 5 V board with 14 digital and 6 analog pins. Arduino 1 controls motors (through L298N and HC-05); Arduino 2 controls the seed-gate servo and ultrasonic sensor.
- **L298N:** dual H-bridge driver. Left three motors on one channel, right three on the other. It drops about 2 V, so motors get about 10 V at full speed. Speed is reduced with PWM on ENA/ENB.
- **MG995:** metal-gear servo that turns the seed gate 0° → 90° → 0°.
- **HC-SR04:** sends a sound pulse and measures echo time to find distance.
- **LM2596:** reduces 12 V to 5 V for the Arduino boards, sensor and servo.

**Mass budget (total 0.95 kg)**

| Part | Mass (kg) |
|---|---|
| Chassis and hopper (layered cardboard, glue) | 0.25 |
| Seeds (about 100 g) | 0.10 |
| 12 V Li-Po battery | 0.12 |
| 6 TT motors with wheels | 0.27 |
| Servo and gate | 0.06 |
| Electronics (2 Arduino, L298N, HC-05, sensor, LM2596, wires) | 0.15 |
| **Total** | **0.95** |

Heavy parts (battery and motors) are fixed low on the body so the rover does not tip over.

---

## 📐 Design Calculations

Total force to move the rover: **F_T = F_R + F_G + F_A**

| Force | Formula | Value |
|---|---|---|
| Rolling resistance (rough ground, Crr = 0.25) | 0.25 × 0.95 × 9.81 | **2.33 N** |
| Slope of 15° | 0.95 × 9.81 × sin 15° | **2.41 N** |
| Acceleration to 0.4 m/s in 1 s | 0.95 × 0.4 | **0.38 N** |
| **Total** | 2.33 + 2.41 + 0.38 | **5.12 N** |

**Torque** (wheel radius r = 0.0325 m)

- Total torque = 5.12 × 0.0325 = **0.166 N·m**
- Torque per motor (6 motors) = 0.166 / 6 = **0.028 N·m ≈ 0.28 kg·cm**
- A TT gear motor gives stall torque of about **0.8 kg·cm**, which is **nearly 3× the required value**, so small, cheap motors are enough.

**Ultrasonic distance:** `D = (v × t) / 2`, where v ≈ 343 m/s. The error from temperature change is very small for the 15 cm limit, so a fixed value is used.

---

## 🌰 Seed Dispensing Mechanism

A simple funnel can get blocked when seeds jam together. So a **V-shaped hopper** was made with a **small cylinder (rotary gate)** at the bottom. The cylinder has a **hole (dimple) of one seed size**.

- Servo at **0°** → dimple is under the hopper → **one seed falls into it**.
- Servo at **90°** → dimple is over the drop chute → **seed falls on the ground**, while the cylinder body closes the hopper.
- Servo returns to **0°** for the next seed.

---

## 🔋 Power Supply

One 12 V battery runs the whole rover with **two separate paths** so motor noise does not disturb the Arduino:

```
12 V Battery ─┬─► L298N + 6 motors (12 V rail)
              └─► LM2596 buck converter (5 V) ─┬─► 2 Arduino + sensor (0.30 A)
                                               └─► Servo (0.40 A)
```

- Max current on 5 V line = 0.30 + 0.40 = **0.70 A** → output power 5 V × 0.70 A = **3.50 W**
- At 75% efficiency, input power = 4.67 W, so about **1.17 W** is lost as heat → a **heatsink** is fixed on the LM2596.
- A **470 µF capacitor** across the 5 V line stops the Arduino from resetting when the servo starts.

---

## 🔌 Pin Connections

| Function | Board | Pin |
|---|---|---|
| Motor inputs IN1, IN2, IN3, IN4 | Arduino 1 | D10, D11, D12, D13 |
| Motor A speed (ENA, PWM) | Arduino 1 | D5 |
| Motor B speed (ENB, PWM) | Arduino 1 | D6 |
| HC-05 Bluetooth (TX, RX) | Arduino 1 | D0, D1 |
| Ultrasonic trigger | Arduino 2 | D9 |
| Ultrasonic echo | Arduino 2 | D10 |
| Seed servo signal | Arduino 2 | D3 |
| Obstacle distance limit | – | 15 cm |
| Sowing interval | – | 4000 ms |

All grounds (battery, LM2596, both Arduinos, HC-05, L298N) are joined together.

---

## 🧠 Working of the Program

The control program works as a **three-state machine**:

```mermaid
stateDiagram-v2
    [*] --> DRIVE
    DRIVE --> AVOID: distance < 15 cm
    AVOID --> DRIVE: done (reverse + turn)
    DRIVE --> SOW: 4000 ms elapsed
    SOW --> DRIVE: seed dropped
```

| State | What happens |
|---|---|
| **DRIVE** | Rover moves forward and keeps checking distance. Object closer than 15 cm → AVOID. After 4000 ms → stops and goes to SOW. |
| **AVOID** | Rover stops, goes back a little, turns, then returns to DRIVE. |
| **SOW** | Servo moves 0° → 90° → 0°, so one seed is dropped. Then back to DRIVE. |

---

## 📏 Setting the Seed Gap

Gap between two seeds = distance covered in the sowing interval → **gap = speed × T**

| Sowing interval T (ms) | Driving time (s) | Gap at 0.4 m/s (m) |
|---|---|---|
| 1000 | 1.0 | 0.4 |
| 2000 | 2.0 | 0.8 |
| **4000 (used)** | **4.0** | **1.6** |

The real speed may be different, so run the rover on a marked distance and adjust the interval until the required gap is obtained.

---

## 📊 Results

| Parameter | Result |
|---|---|
| Total weight of rover | 0.95 kg (under 1 kg) |
| Total force needed (15° slope, rough ground) | 5.12 N |
| Torque needed per motor | 0.028 N·m (≈ 0.28 kg·cm) |
| Torque of TT motor (stall) | ≈ 0.8 kg·cm |
| Maximum 5 V line current | 0.70 A |
| Heat loss in LM2596 | ≈ 1.17 W |
| Seed gap at 4000 ms | ≈ 1.6 m at 0.4 m/s |
| Estimated cost | ₹4,290 |

✅ The rover is lighter than 1 kg, the motors have nearly 3× the torque needed, and the cost is less than half of the ₹10,000 budget.

---

## ⚖️ Comparison with Other Methods

**By cost**

| Method / System | Cost | Labour need | Remarks |
|---|---|---|---|
| Manual sowing | Very low | High | Uneven gaps, tiring work |
| Tractor seed drill | High (tractor needed) | Medium | Good for big fields, costly for small farms |
| Commercial agricultural robots | Very high | Low | Good, but not affordable for small farmers |
| **Our rover** | **₹4,290 (prototype)** | **Low** | **Cheap, light and small scale** |

**By key features**

| Feature | Manual method | Seed drill | **Our rover** |
|---|---|---|---|
| Equal seed gap | Poor | Good | Good (by time) |
| Obstacle detection | By person | By driver | Yes (ultrasonic) |
| Weight | Not applicable | Very heavy | Under 1 kg |
| Autonomous | No | No | **Yes** |
| Suitable for small farms | Yes | Limited | **Yes** |

*Costs of other systems are given only in general terms because prices depend on company and place.*

---

## ⚠️ Limitations

- Cardboard is not as strong as metal. It can bend or get damaged if overloaded or handled roughly, so weight is kept low and layers are glued well.
- Seed gap depends on time and speed because there is no encoder or GPS in this version.
- Hopper holds only about 100 g of seeds and one gate hole suits only one type of seed.
- Ultrasonic sensor may not detect very thin or soft objects.
- Designed for light loads and small slopes only.

---

## 🚀 Future Scope

- **GPS + compass (about ₹900):** NEO-6M GPS and HMC5883L compass for moving in a straight row.
- **Solar panel (about ₹1,500):** 12 V, 10 W panel with TP5100 charge controller to charge the battery in sunlight.
- **IoT (about ₹400):** ESP32 board to send seed level and battery status to a phone.
- **Wheel encoders** for exact seed gap.
- **Stronger body** (thin plywood or plastic sheet) for long-term use.

---

## ✅ Conclusion

A low-cost autonomous rover for seed sowing was designed and built. The cardboard body keeps the total weight at only about **0.95 kg**, so small gear motors give enough torque (calculated force only **5.12 N**). The servo gate drops **one seed at a time**, and the ultrasonic sensor helps the rover **avoid obstacles**. The total cost is about **₹4,290**, well within the ₹10,000 budget. This idea can be useful for small farmers and can be improved further.

---

## 💻 Source Code and How to Run

Code of **Arduino 1** (motor control through the HC-05 Bluetooth module) is in:
[`firmware/arduino1_motor_control/arduino1_motor_control.ino`](firmware/arduino1_motor_control/arduino1_motor_control.ino)

**Bluetooth commands**

| Command | Action | Command | Action |
|---|---|---|---|
| `F` | Forward | `G` | Forward-left |
| `B` | Back | `I` | Forward-right |
| `L` | Left (spin) | `H` | Back-left |
| `R` | Right (spin) | `J` | Back-right |
| `S` | Stop | | |

Default speed is **200** (range 0–255), set by the `Speed` variable.

**Steps to upload**
1. Install **Arduino IDE**.
2. Open the `.ino` file.
3. Select **Tools → Board → Arduino Uno** and the correct COM port.
4. **Disconnect HC-05 TX/RX from pins 0 and 1** while uploading (they share the USB serial port).
5. Click **Upload**, then reconnect the HC-05 and control the rover from a Bluetooth terminal app.

---

## 🛠️ Assembly and Safety Notes

- Remove the **ENA and ENB jumpers** of the L298N and connect these pins to **D5 and D6** (speed is controlled by PWM).
- Join the **grounds** of battery, LM2596, both Arduino UNO boards, HC-05 and L298N together.
- Check the LM2596 output is **5 V with a multimeter** before connecting the Arduino.
- Fix motors firmly on the cardboard with zip ties and glue.
- Test each part one by one: motors, servo, sensor, and then the full rover.
- Charge the Li-Po battery **only with the balance charger** and **never leave it unattended**.

---

## 📁 Repository Structure

```
autonomous-agricultural-rover/
├── README.md                      ← this file
├── LICENSE
├── docs/
│   └── Autonomous_Agricultural_Rover_Project_Report.pdf   ← full project report
├── firmware/
│   └── arduino1_motor_control/
│       └── arduino1_motor_control.ino                    ← Arduino 1 code
├── images/
│   └── rover_prototype.jpg
└── tools/
    └── make_qr.py                 ← creates a QR code for this repository
```

📄 **Full project report:** [`docs/Autonomous_Agricultural_Rover_Project_Report.pdf`](docs/Autonomous_Agricultural_Rover_Project_Report.pdf)

---

## 👥 Team

| Name | Roll No. / College ID |
|---|---|
| Devansh Kumar | A6-04, 2601723 |
| Aayush Yadav | A6-10, 2602018 |
| Abhinav Singh | A6-11, 2601993 |
| Khurshida Khatoon | A6-28, 2601137 |
| Naincy Singh | A6-34, 2601027 |

**Under the guidance of:** Mr. Rishi Kumar Singh
**Department of Applied Sciences · B.Tech (1st year)**
Greater Noida Institute of Technology Engg. Institute, Greater Noida
Affiliated to Dr. A.P.J. Abdul Kalam Technical University, Lucknow

🙏 **Acknowledgement:** We thank our project guide Mr. Rishi Kumar Singh, Dean First Year Mr. Mandhir Verma, our director Dr. Dheeraj Gupta, all professors, friends and parents for their support.

---

## 📚 References

1. Wong, J. Y., *Theory of Ground Vehicles*, 4th ed., John Wiley & Sons, 2008.
2. Atmel/Microchip, *ATmega328P Datasheet*.
3. STMicroelectronics, *L298 Dual Full-Bridge Driver Datasheet*.
4. Texas Instruments, *LM2596 SIMPLE SWITCHER Power Converter Datasheet*.
5. Elecfreaks, *HC-SR04 Ultrasonic Ranging Module User Guide*.
6. TowerPro, *MG995 Servo Motor Datasheet*.
7. Arduino, *Arduino Language Reference and Servo Library*, https://www.arduino.cc/reference

---

## 📜 License

This project is released under the **MIT License** – see the [`LICENSE`](LICENSE) file.
