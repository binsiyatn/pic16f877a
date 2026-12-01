# PIC16F877A Microcontroller Programs

Embedded C programs for the PIC16F877A microcontroller, written and simulated as part of my embedded systems learning. Each program is a separate MPLAB X project with its own Proteus circuit where applicable.

## Tools

- **Microcontroller:** PIC16F877A
- **IDE:** MPLAB X IDE
- **Compiler:** MPLAB XC8
- **Simulation:** Proteus (`.pdsprj` files)
- **Language:** Embedded C

## Programs

| Folder | Topic | Description |
|---|---|---|
| `GPIo PIC` | GPIO | Digital input and output, LED control |
| `ADC` | Analog-to-digital converter | Reading analog values |
| `CCP1 MODULE` | Capture/Compare/PWM | LED control with PWM, PWM using ADC, PWM wave generation |
| `TIMER0`, `TIMER1`, `TIMER2` | Timers | Delays and timing using the three timer modules |
| `INTERRUPTS` | Interrupts | Interrupt handling |
| `UART` | Serial communication | Transmit and receive over UART |
| `I2C` | I2C communication | I2C master communication |
| `SPI` | SPI communication | SPI communication |
| `EEPROM` | Internal EEPROM | EEPROM read and write |
| `TEMPERATURE_PRJ2` | Project | Temperature measurement |
| `GPS_4`, `PROJECT1_GPS` | Project | GPS data reading |

## Repository structure

```
<module>/
└── <program>/
    └── <program>.X/        MPLAB X project
        ├── Makefile
        └── nbproject/      Project settings and source (.c) file
```

The `.pdsprj` files are Proteus circuit designs.

## How to build a program

1. Install MPLAB X IDE and the XC8 compiler.
2. Clone this repository:
   ```
   git clone https://github.com/binsiyatn/pic16f877a.git
   ```
3. In MPLAB X, choose **File → Open Project** and select the `.X` folder of the program you want.
4. Click **Build**. Each program builds independently of the others.
5. Open the matching `.pdsprj` file in Proteus and load the generated `.hex` file to simulate it.

## Notes

- Build output (`build/`, `dist/`) is not included. MPLAB X regenerates it when you build.
- Each program is a separate project, so you can build one (for example UART) without the others.

## Author

Binsiya Saeed
GitHub: [binsiyatn](https://github.com/binsiyatn)
