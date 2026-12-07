# PIC Microcontroller Projects

### Embedded Systems | Embedded C | PIC16F877A | Peripheral Interfacing

A collection of PIC microcontroller programs and practical projects developed while learning Embedded Systems, GPIO, display interfacing, communication protocols, timers, and peripheral modules.

Each topic includes the **Embedded C source code** and its corresponding **Proteus simulation output** wherever available.

## 🛠️ Development Tools

| Tool | Purpose |
|---|---|
| MPLAB X IDE | PIC program development |
| XC8 Compiler | Embedded C compilation |
| Proteus 8 | Circuit design and simulation |
| PIC16F877A | 8-bit microcontroller |

## 📂 Repository Structure

```text
PIC/
├── 7 SEGMENT/                 # Seven-segment display programs and outputs
├── ADC/                       # Analog-to-digital conversion
├── CCP/                       # Capture, Compare and PWM
├── I2C/                       # I2C communication
├── KEYPAD MATRIX/             # Matrix keypad interfacing
├── LCD&LCD WITH SWITCH/       # LCD display and switch programs
├── LED&LED WITH SWITCH/       # LED patterns and switch interfacing
├── PROJECTS/                  # Combined PIC mini-projects
├── SPI/                       # SPI communication
├── SYNC AND ASYNC/            # Synchronous and asynchronous USART
├── TIMER/                     # Timer0, Timer1 and Timer2
└── README.md
```

## ▶️ How to Run PIC Programs

| Step | Action |
|:---:|---|
| 1 | Open the `.c` source file in MPLAB X IDE. |
| 2 | Select **PIC16F877A** as the target device. |
| 3 | Configure the project to use the **XC8** compiler. |
| 4 | Build the project to generate the `.hex` file. |
| 5 | Open the matching circuit in Proteus and load the HEX file into the PIC. |
| 6 | Run the simulation and observe the output. |

---

## 📚 PIC Programs and Simulation Outputs

> Select **View Code** to open a source file. Output screenshots are shown below each project.

## 1. 7 SEGMENT

| No. | Project | Source Code | Simulation Output |
|:---:|---|:---:|---|
| 1 | **0 to 9 - Common Anode** | [View Code](./7%20SEGMENT/PROGRAM/COMMON_ANODE_0_9.c) | <a href="./7%20SEGMENT/OUTPUT/COMMON-ANODE-0-9.png"><img src="./7%20SEGMENT/OUTPUT/COMMON-ANODE-0-9.png" width="180" alt="0 to 9 - Common Anode simulation output"></a> |
| 2 | **0 to 99 - Common Anode** | [View Code](./7%20SEGMENT/PROGRAM/COMMON_ANODE_0_99.c) | <a href="./7%20SEGMENT/OUTPUT/COMMOM-ANODE-0-99.png"><img src="./7%20SEGMENT/OUTPUT/COMMOM-ANODE-0-99.png" width="180" alt="0 to 99 - Common Anode simulation output"></a> |
| 3 | **0 to 9 - Common Cathode** | [View Code](./7%20SEGMENT/PROGRAM/COMMON_CATHODE_0_9.c) | <a href="./7%20SEGMENT/OUTPUT/COMMON-CATHODE-0-9.png"><img src="./7%20SEGMENT/OUTPUT/COMMON-CATHODE-0-9.png" width="180" alt="0 to 9 - Common Cathode simulation output"></a> |
| 4 | **0 to 99 - Common Cathode** | [View Code](./7%20SEGMENT/PROGRAM/COMMON_CATHODE_0_99.c) | <a href="./7%20SEGMENT/OUTPUT/COMMON-CATHODE-0-99.png"><img src="./7%20SEGMENT/OUTPUT/COMMON-CATHODE-0-99.png" width="180" alt="0 to 99 - Common Cathode simulation output"></a> |

## 2. ADC

| No. | Project | Source Code | Simulation Output |
|:---:|---|:---:|---|
| 1 | **ADC Program** | [View Code](./ADC/PROJECT/ADC%201.c) | <a href="./ADC/OUTPUT/ADC%201.png"><img src="./ADC/OUTPUT/ADC%201.png" width="180" alt="ADC Program simulation output"></a> |

## 3. CCP

| No. | Project | Source Code | Simulation Output |
|:---:|---|:---:|---|
| 1 | **Capture - Rising Edge** | [View Code](./CCP/CAPTURE/PROJECT/CAPTURE%20RISING.c) | <a href="./CCP/CAPTURE/OUTPUT/CAPTURE%20RISING.png"><img src="./CCP/CAPTURE/OUTPUT/CAPTURE%20RISING.png" width="180" alt="Capture - Rising Edge simulation output"></a> |
| 2 | **Capture - Falling Edge** | [View Code](./CCP/CAPTURE/PROJECT/CAPTURE_FALLING.c) | <a href="./CCP/CAPTURE/OUTPUT/CAPTURE%20FALLING.png"><img src="./CCP/CAPTURE/OUTPUT/CAPTURE%20FALLING.png" width="180" alt="Capture - Falling Edge simulation output"></a> |
| 3 | **Compare** | [View Code](./CCP/COMPARE/PROJECT/CAMPARE.c) | <a href="./CCP/COMPARE/OUTPUT/COMPARE.png"><img src="./CCP/COMPARE/OUTPUT/COMPARE.png" width="180" alt="Compare simulation output"></a> |
| 4 | **PWM** | [View Code](./CCP/PWM/PROJECT/PWM.c) | <a href="./CCP/PWM/OUTPUT/PWM.png"><img src="./CCP/PWM/OUTPUT/PWM.png" width="180" alt="PWM simulation output"></a> |

## 4. I2C

| No. | Project | Source Code | Simulation Output |
|:---:|---|:---:|---|
| 1 | **I2C Communication** | [View Code](./I2C/PROJECT/I2C.c) | <a href="./I2C/OUTPUT/I2C.png"><img src="./I2C/OUTPUT/I2C.png" width="180" alt="I2C Communication simulation output"></a> |

## 5. KEYPAD MATRIX

| No. | Project | Source Code | Simulation Output |
|:---:|---|:---:|---|
| 1 | **Keypad Matrix 01** | [View Code](./KEYPAD%20MATRIX/PROGRAM/KEYPAD_MATRIX_01.c) | <a href="./KEYPAD%20MATRIX/OUTPUT/KEYPAD-MATRIX-01.png"><img src="./KEYPAD%20MATRIX/OUTPUT/KEYPAD-MATRIX-01.png" width="180" alt="Keypad Matrix 01 simulation output"></a> |
| 2 | **Keypad Matrix 02** | [View Code](./KEYPAD%20MATRIX/PROGRAM/KEYPAD_MATRIX_02.c) | <a href="./KEYPAD%20MATRIX/OUTPUT/KEYPAD-MATRIX-02.png"><img src="./KEYPAD%20MATRIX/OUTPUT/KEYPAD-MATRIX-02.png" width="180" alt="Keypad Matrix 02 simulation output"></a> |
| 3 | **Keypad Matrix 03** | [View Code](./KEYPAD%20MATRIX/PROGRAM/KEYPAD_MATRIX_03.c) | <a href="./KEYPAD%20MATRIX/OUTPUT/KEYPAD-MATRIX-03.png"><img src="./KEYPAD%20MATRIX/OUTPUT/KEYPAD-MATRIX-03.png" width="180" alt="Keypad Matrix 03 simulation output"></a> |

## 6. LCD AND LCD WITH SWITCH

| No. | Project | Source Code | Simulation Output |
|:---:|---|:---:|---|
| 1 | **LCD Display 02** | [View Code](./LCD%26LCD%20WITH%20SWITCH/PROGRAM/LCD_DISPLAY__2.c) | <a href="./LCD%26LCD%20WITH%20SWITCH/OUTPUT/LCD-DISPLAY-2.png"><img src="./LCD%26LCD%20WITH%20SWITCH/OUTPUT/LCD-DISPLAY-2.png" width="180" alt="LCD Display 02 simulation output"></a> |
| 2 | **LCD Display 03** | [View Code](./LCD%26LCD%20WITH%20SWITCH/PROGRAM/LCD_DISPLAY_03.c) | <a href="./LCD%26LCD%20WITH%20SWITCH/OUTPUT/LCD-DISPLAY-03.png"><img src="./LCD%26LCD%20WITH%20SWITCH/OUTPUT/LCD-DISPLAY-03.png" width="180" alt="LCD Display 03 simulation output"></a> |
| 3 | **LCD Display 04** | [View Code](./LCD%26LCD%20WITH%20SWITCH/PROGRAM/LCD_DISPLAY_04.c) | <a href="./LCD%26LCD%20WITH%20SWITCH/OUTPUT/LCD-DISPLAY-4.png"><img src="./LCD%26LCD%20WITH%20SWITCH/OUTPUT/LCD-DISPLAY-4.png" width="180" alt="LCD Display 04 simulation output"></a> |
| 4 | **LCD Display 05** | [View Code](./LCD%26LCD%20WITH%20SWITCH/PROGRAM/LCD_DISPLAY_5.c) | <a href="./LCD%26LCD%20WITH%20SWITCH/OUTPUT/LCD-DISPLAY-5.png"><img src="./LCD%26LCD%20WITH%20SWITCH/OUTPUT/LCD-DISPLAY-5.png" width="180" alt="LCD Display 05 simulation output"></a> |
| 5 | **LCD with Switch** | [View Code](./LCD%26LCD%20WITH%20SWITCH/PROGRAM/LCD_SWITCH_01.c) | <a href="./LCD%26LCD%20WITH%20SWITCH/OUTPUT/LCD-SWITCH-01.png"><img src="./LCD%26LCD%20WITH%20SWITCH/OUTPUT/LCD-SWITCH-01.png" width="180" alt="LCD with Switch simulation output"></a> |
| 6 | **Left to Right Scrolling** | [View Code](./LCD%26LCD%20WITH%20SWITCH/PROGRAM/LEFT_TO_RIGHT_LCD.c) | <a href="./LCD%26LCD%20WITH%20SWITCH/OUTPUT/LEFT%20TO%20RIGHT.png"><img src="./LCD%26LCD%20WITH%20SWITCH/OUTPUT/LEFT%20TO%20RIGHT.png" width="180" alt="Left to Right Scrolling simulation output"></a> |
| 7 | **Right to Left Scrolling** | [View Code](./LCD%26LCD%20WITH%20SWITCH/PROGRAM/RIGHT_TO_LEFT_LCD.c) | <a href="./LCD%26LCD%20WITH%20SWITCH/OUTPUT/RIGHT%20TO%20LEFT.png"><img src="./LCD%26LCD%20WITH%20SWITCH/OUTPUT/RIGHT%20TO%20LEFT.png" width="180" alt="Right to Left Scrolling simulation output"></a> |

## 7. LED AND LED WITH SWITCH

| No. | Project | Source Code | Simulation Output |
|:---:|---|:---:|---|
| 1 | **Even / Odd LED** | [View Code](./LED%26LED%20WITH%20SWITCH/PROGRAM/EVEN_ODD_SWITCH.c) | <a href="./LED%26LED%20WITH%20SWITCH/OUTPUT/EVEN%20ODD%20SWITCH.png"><img src="./LED%26LED%20WITH%20SWITCH/OUTPUT/EVEN%20ODD%20SWITCH.png" width="180" alt="Even / Odd LED simulation output"></a> |
| 2 | **LED One By One** | [View Code](./LED%26LED%20WITH%20SWITCH/PROGRAM/LED_ONE_BY_ONE.c) | <a href="./LED%26LED%20WITH%20SWITCH/OUTPUT/ONE%20VY%20ONE%20LED.png"><img src="./LED%26LED%20WITH%20SWITCH/OUTPUT/ONE%20VY%20ONE%20LED.png" width="180" alt="LED One By One simulation output"></a> |
| 3 | **LED One By One with Switch** | [View Code](./LED%26LED%20WITH%20SWITCH/PROGRAM/LED_ONE_BY_ONE_SWITCH.c) | <a href="./LED%26LED%20WITH%20SWITCH/OUTPUT/LED%20ONE%20BY%20ONE%20SWITCH.png"><img src="./LED%26LED%20WITH%20SWITCH/OUTPUT/LED%20ONE%20BY%20ONE%20SWITCH.png" width="180" alt="LED One By One with Switch simulation output"></a> |
| 4 | **LED ON / OFF with Switch** | [View Code](./LED%26LED%20WITH%20SWITCH/PROGRAM/LED_ON_OFF_SWITCH.c) | <a href="./LED%26LED%20WITH%20SWITCH/OUTPUT/LED%20ON%20OFF%20SWITCH.png"><img src="./LED%26LED%20WITH%20SWITCH/OUTPUT/LED%20ON%20OFF%20SWITCH.png" width="180" alt="LED ON / OFF with Switch simulation output"></a> |
| 5 | **LED Pattern and Reverse** | [View Code](./LED%26LED%20WITH%20SWITCH/PROGRAM/PATTERNANDREVERSE.c) | <a href="./LED%26LED%20WITH%20SWITCH/OUTPUT/PATTERN%20AND%20REVERSE.png"><img src="./LED%26LED%20WITH%20SWITCH/OUTPUT/PATTERN%20AND%20REVERSE.png" width="180" alt="LED Pattern and Reverse simulation output"></a> |
| 6 | **Pattern Reverse with Switch** | [View Code](./LED%26LED%20WITH%20SWITCH/PROGRAM/PATTERN_REVERSE_SWITCH.c) | <a href="./LED%26LED%20WITH%20SWITCH/OUTPUT/PATTERN%20REVERSE%20SWITCH.png"><img src="./LED%26LED%20WITH%20SWITCH/OUTPUT/PATTERN%20REVERSE%20SWITCH.png" width="180" alt="Pattern Reverse with Switch simulation output"></a> |
| 7 | **Pattern with Switch** | [View Code](./LED%26LED%20WITH%20SWITCH/PROGRAM/PATTERN_SWITCH.c) | <a href="./LED%26LED%20WITH%20SWITCH/OUTPUT/PATTERN%20SWITCH.png"><img src="./LED%26LED%20WITH%20SWITCH/OUTPUT/PATTERN%20SWITCH.png" width="180" alt="Pattern with Switch simulation output"></a> |
| 8 | **Reverse LED** | [View Code](./LED%26LED%20WITH%20SWITCH/PROGRAM/REVERSE_LED.c) | <a href="./LED%26LED%20WITH%20SWITCH/OUTPUT/REVERSE%20LED.png"><img src="./LED%26LED%20WITH%20SWITCH/OUTPUT/REVERSE%20LED.png" width="180" alt="Reverse LED simulation output"></a> |
| 9 | **Reverse LED with Switch** | [View Code](./LED%26LED%20WITH%20SWITCH/PROGRAM/REVERSE_SWITCH.c) | <a href="./LED%26LED%20WITH%20SWITCH/OUTPUT/REVERSE%20SWITCH.png"><img src="./LED%26LED%20WITH%20SWITCH/OUTPUT/REVERSE%20SWITCH.png" width="180" alt="Reverse LED with Switch simulation output"></a> |

## 8. SPI

| No. | Project | Source Code | Simulation Output |
|:---:|---|:---:|---|
| 1 | **SPI Communication** | [View Code](./SPI/PROJECT/SPI.c) | <a href="./SPI/OUTPUT/SPI.png"><img src="./SPI/OUTPUT/SPI.png" width="180" alt="SPI Communication simulation output"></a> |

## 9. USART - SYNCHRONOUS AND ASYNCHRONOUS

| No. | Project | Source Code | Simulation Output |
|:---:|---|:---:|---|
| 1 | **Asynchronous USART - Character** | [View Code](./SYNC%20AND%20ASYNC/ASYNC/PROJECT/USART_ASYNC.c) | <a href="./SYNC%20AND%20ASYNC/ASYNC/OUTPUT/ASYNC%20CHAR.png"><img src="./SYNC%20AND%20ASYNC/ASYNC/OUTPUT/ASYNC%20CHAR.png" width="180" alt="Asynchronous USART - Character simulation output"></a> |
| 2 | **Asynchronous USART - String** | [View Code](./SYNC%20AND%20ASYNC/ASYNC/PROJECT/USART_STRING_ASYNC.c) | <a href="./SYNC%20AND%20ASYNC/ASYNC/OUTPUT/ASYNC%20STRING.png"><img src="./SYNC%20AND%20ASYNC/ASYNC/OUTPUT/ASYNC%20STRING.png" width="180" alt="Asynchronous USART - String simulation output"></a> |
| 3 | **Synchronous USART - Character** | [View Code](./SYNC%20AND%20ASYNC/SYNC/PROJECT/USART_SYNC.c) | <a href="./SYNC%20AND%20ASYNC/SYNC/OUTPUT/SYNC%20CHAR.png"><img src="./SYNC%20AND%20ASYNC/SYNC/OUTPUT/SYNC%20CHAR.png" width="180" alt="Synchronous USART - Character simulation output"></a> |
| 4 | **Synchronous USART - String** | [View Code](./SYNC%20AND%20ASYNC/SYNC/PROJECT/USART_STRING_SYNC.c) | <a href="./SYNC%20AND%20ASYNC/SYNC/OUTPUT/SYNC%20STRING.png"><img src="./SYNC%20AND%20ASYNC/SYNC/OUTPUT/SYNC%20STRING.png" width="180" alt="Synchronous USART - String simulation output"></a> |

## 10. TIMER

| No. | Project | Source Code | Simulation Output |
|:---:|---|:---:|---|
| 1 | **Timer 0** | [View Code](./TIMER/TIMER%200/PROGRAM/TIMER_0.c) | <a href="./TIMER/TIMER%200/OUTPUT/TIMER%200.png"><img src="./TIMER/TIMER%200/OUTPUT/TIMER%200.png" width="180" alt="Timer 0 simulation output"></a> |
| 2 | **Timer 1** | [View Code](./TIMER/TIMER%201/PROGRAM/TIMER_01.c) | <a href="./TIMER/TIMER%201/OUTPUT/TIMER%201.png"><img src="./TIMER/TIMER%201/OUTPUT/TIMER%201.png" width="180" alt="Timer 1 simulation output"></a> |
| 3 | **Timer 2** | [View Code](./TIMER/TIMER%202/PROJECT/TIMER_02.c) | <a href="./TIMER/TIMER%202/OUTPUT/TIMER%202.png"><img src="./TIMER/TIMER%202/OUTPUT/TIMER%202.png" width="180" alt="Timer 2 simulation output"></a> |

## 11. PROJECTS

| No. | Project | Source Code | Simulation Output |
|:---:|---|:---:|---|
| 1 | **Door Lock System** | [View Code](./PROJECTS/DOOR%20LOCK%20SYSTEM/PROJECT/DOOR_LOCK_SYSTEM.c) | <a href="./PROJECTS/DOOR%20LOCK%20SYSTEM/OUTPUT/DOOR%20LOCK%20SYSTEM.png"><img src="./PROJECTS/DOOR%20LOCK%20SYSTEM/OUTPUT/DOOR%20LOCK%20SYSTEM.png" width="180" alt="Door Lock System simulation output"></a><br><a href="./PROJECTS/DOOR%20LOCK%20SYSTEM/OUTPUT/DOOR%20LOCK%20SYSTEM%202.png"><img src="./PROJECTS/DOOR%20LOCK%20SYSTEM/OUTPUT/DOOR%20LOCK%20SYSTEM%202.png" width="180" alt="Door Lock System simulation output"></a> |
| 2 | **LCD, Seven Segment and Keypad Interface** | [View Code](./PROJECTS/INTERFACE%20OF%20LCD%2C7SEG%2CKEYPAD%20MATRIX/PROJECT/PROJECT_INTERFACE.c) | <a href="./PROJECTS/INTERFACE%20OF%20LCD%2C7SEG%2CKEYPAD%20MATRIX/OUTPUT/PROJECT%20INTERFACE.png"><img src="./PROJECTS/INTERFACE%20OF%20LCD%2C7SEG%2CKEYPAD%20MATRIX/OUTPUT/PROJECT%20INTERFACE.png" width="180" alt="LCD, Seven Segment and Keypad Interface simulation output"></a> |
| 3 | **Temperature Monitoring** | [View Code](./PROJECTS/TEMP%20MOINTERING/PROJECT/TEMP%20MOINTERING.c) | <a href="./PROJECTS/TEMP%20MOINTERING/OUTPUT/TEMP%20MOINTERING.png"><img src="./PROJECTS/TEMP%20MOINTERING/OUTPUT/TEMP%20MOINTERING.png" width="180" alt="Temperature Monitoring simulation output"></a><br><a href="./PROJECTS/TEMP%20MOINTERING/OUTPUT/TEMP%20MOINTERING%202.png"><img src="./PROJECTS/TEMP%20MOINTERING/OUTPUT/TEMP%20MOINTERING%202.png" width="180" alt="Temperature Monitoring simulation output"></a> |

---

## 🎯 Learning Objectives

- Understand GPIO input and output operations.
- Interface LEDs, switches, seven-segment displays, LCDs, and keypads.
- Learn ADC and CCP peripheral modules.
- Understand Timer0, Timer1, and Timer2.
- Practice SPI, I2C, and USART communication.
- Develop and simulate small PIC-based embedded projects.

## 📝 Note

These programs are learning exercises and simulation projects. Pin connections, oscillator frequency, configuration bits, and component settings may differ between programs. Check the individual source code and Proteus circuit before running a project on hardware.

## 👩‍💻 Repository

[Explore the PIC Microcontroller Projects on GitHub](https://github.com/KaviyaBabu05/PIC)
