# 🚀 Watchdog & Fault Recovery System (Embedded Firmware Simulation)

## 📌 Overview

This project simulates a **safety-critical watchdog system** used in embedded firmware to detect system failures and trigger recovery mechanisms.

It demonstrates how embedded systems monitor task health using **heartbeat signals**, detect faults using **timeout logic**, and transition into safe states using a **Finite State Machine (FSM)**.

---

## 🎯 Objective

To design a **reliable fault detection and recovery mechanism** similar to real-world embedded systems used in:

* Automotive ECUs
* Industrial controllers
* IoT devices
* Safety-critical systems

---

## 🧠 Key Concepts Implemented

* Watchdog Timer Mechanism
* Heartbeat Monitoring
* Fault Detection Logic
* Finite State Machine (FSM)
* Safe Mode Recovery
* Deterministic System Behavior

---

## 🏗️ System Architecture

Tasks generate heartbeat signals → Watchdog monitors → Fault detected → FSM triggers recovery

```
Task A / Task B
        ↓
Heartbeat Signals
        ↓
Watchdog Monitor
        ↓
Fault Detection
        ↓
System FSM (State Machine)
        ↓
Recovery (Safe Mode)
```

---

## 🔄 System States

| State     | Description                            |
| --------- | -------------------------------------- |
| NORMAL    | All tasks functioning correctly        |
| FAULT     | Failure detected (missing heartbeat)   |
| SAFE_MODE | System enters controlled recovery mode |

---

## 📁 Project Structure

```
watchdog-system/
│
├── src/
│   ├── main.c        # Simulation engine
│   ├── watchdog.c    # Watchdog logic
│   ├── watchdog.h
│   ├── tasks.c       # Task simulation + heartbeat
│   ├── tasks.h
│   ├── system.c      # FSM implementation
│   └── system.h
│
└── README.md
```

---

## ⚙️ How It Works

1. Tasks simulate execution and send heartbeat signals
2. Watchdog checks if all tasks responded
3. If a heartbeat is missing → fault is detected
4. System transitions:

   * NORMAL → FAULT → SAFE_MODE
5. System remains in SAFE_MODE to ensure safety

---

## ▶️ Build & Run

### Compile

```bash
gcc src/*.c -o watchdog_test
```

### Run

```bash
./watchdog_test
```

---

## 🧪 Sample Output

```
Cycle 0 → NORMAL
Cycle 1 → NORMAL
Cycle 2 → NORMAL
Cycle 3 → NORMAL
Cycle 4 → NORMAL
Cycle 5 → FAULT detected
Cycle 6 → SAFE MODE
Cycle 7 → SAFE MODE
```

---

## 🔬 Fault Injection

The system intentionally simulates failure by stopping **Task B** after a few cycles, demonstrating:

* Real-time fault detection
* Automatic recovery behavior

---

## 💡 Real-World Relevance

This project models behavior used in:

* RTOS-based systems
* Embedded firmware watchdog timers
* Automotive safety systems (ISO 26262 concepts)
* Industrial fail-safe controllers

---

## 🛠️ Tools Used

* C Programming
* GCC Compiler
* VS Code
* Git & GitHub

---

## 🚀 Future Improvements

* Add timeout counters instead of binary heartbeat
* Support multiple tasks (scalable design)
* Add logging system for debugging
* Integrate with circular buffer for data handling
* Simulate RTOS scheduling

---

## 🏆 Key Learning Outcomes

* Designed a fault-tolerant embedded system
* Implemented watchdog-based monitoring
* Built FSM-driven recovery logic
* Understood real-time system reliability principles

---

## 👨‍💻 Author

Raghuram

---

## ⭐ Why This Project Matters

This project demonstrates **system-level embedded thinking**, not just coding — a critical skill for firmware and embedded engineers.
