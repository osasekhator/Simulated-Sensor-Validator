# IoT Sensor Validator

Simulates temperature, humidity, and voltage sensors, validates readings, and ensures memory safety using Valgrind. This project demonstrates IoT sensor data validation, modular C++ programming, dynamic memory management, and Linux/bash automation.

---

## Features

- Simulates multiple sensors with temperature, humidity, and voltage readings  
- Validates readings against safe ranges:  
  - Temperature: -40°C to 85°C  
  - Humidity: 0% to 100%  
  - Voltage: 0V to 5V  
- Flags out-of-range sensor values with warnings  
- Uses **dynamic memory allocation** and proper cleanup  
- Confirms **memory safety and no leaks** with Valgrind  
- Automated compilation and execution via a **bash script (`run.sh`)**

---

## Installation / Requirements

- Linux environment (Ubuntu recommended)  
- g++ (C++17 compatible)  
- Valgrind (for memory checking)  

**Optional:** Run in Windows via WSL or Ubuntu VM  

---

## How to Run

1. Open terminal in the project folder (`src`)  
2. Make the bash script executable (first time only):

```bash
chmod +x run.sh
```
Run: ./run.sh

---

## Example Output

Compiling C++ files...
Running sensor_app...
Sensor 1 Data:
Temperature: 25
Humidity: 50
Voltage: 3.3

Sensor 2 Data:
Temperature: 100
Humidity: -10
Voltage: 6
Temperature out of range!
Humidity out of range!
Voltage out of range!
Running sensor_app with Valgrind...
==28346== Memcheck, a memory error detector
==28346== Copyright (C) 2002-2022, and GNU GPL'd, by Julian Seward et al.
==28346== Using Valgrind-3.22.0 and LibVEX; rerun with -h for copyright info
==28346== Command: ./sensor_app
==28346== 
Sensor 1 Data:
Temperature: 25
Humidity: 50
Voltage: 3.3

Sensor 2 Data:
Temperature: 100
Humidity: -10
Voltage: 6
Temperature out of range!
Humidity out of range!
Voltage out of range!
==28346== 
==28346== HEAP SUMMARY:
==28346==     in use at exit: 0 bytes in 0 blocks
==28346==   total heap usage: 4 allocs, 4 frees, 74,800 bytes allocated
==28346== 
==28346== All heap blocks were freed -- no leaks are possible
==28346== 
==28346== For lists of detected and suppressed errors, rerun with: -s
==28346== ERROR SUMMARY: 0 errors from 0 contexts (suppressed: 0 from 0)

---

## Skills Demonstrated

- C++: Classes, headers, modular programming
- IoT / Embedded Systems: Sensor simulation and validation
- Linux / Bash: Script automation, terminal workflow
- Memory Safety: Dynamic memory management with Valgrind
