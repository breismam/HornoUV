# HornoUV

Firmware for a UV oven timer controller built on a PIC microcontroller, developed with MPLAB X and MPLAB Code Configurator (MCC).

## Project layout

- `HornoUV.X/`: MPLAB X project
  - `SelectorTiempo.c/.h`: exposure time selector
  - `Retardos.c/.h`: delay routines
  - `OperandoLed.c` / `Operandoled.h`: status LED handling
  - `mcc_generated_files/`: MCC generated peripheral drivers (EUSART, device config)

Open the `HornoUV.X` folder in MPLAB X IDE to build.
