/**
  @Generated Pin Manager Header File

  @Company:
    Microchip Technology Inc.

  @File Name:
    pin_manager.h

  @Summary:
    This is the Pin Manager file generated using PIC10 / PIC12 / PIC16 / PIC18 MCUs

  @Description
    This header file provides APIs for driver for .
    Generation Information :
        Product Revision  :  PIC10 / PIC12 / PIC16 / PIC18 MCUs - 1.81.2
        Device            :  PIC16F1937
        Driver Version    :  2.11
    The generated drivers are tested against the following:
        Compiler          :  XC8 2.20 and above
        MPLAB 	          :  MPLAB X 5.40	
*/

/*
    (c) 2018 Microchip Technology Inc. and its subsidiaries. 
    
    Subject to your compliance with these terms, you may use Microchip software and any 
    derivatives exclusively with Microchip products. It is your responsibility to comply with third party 
    license terms applicable to your use of third party software (including open source software) that 
    may accompany Microchip software.
    
    THIS SOFTWARE IS SUPPLIED BY MICROCHIP "AS IS". NO WARRANTIES, WHETHER 
    EXPRESS, IMPLIED OR STATUTORY, APPLY TO THIS SOFTWARE, INCLUDING ANY 
    IMPLIED WARRANTIES OF NON-INFRINGEMENT, MERCHANTABILITY, AND FITNESS 
    FOR A PARTICULAR PURPOSE.
    
    IN NO EVENT WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, 
    INCIDENTAL OR CONSEQUENTIAL LOSS, DAMAGE, COST OR EXPENSE OF ANY KIND 
    WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF MICROCHIP 
    HAS BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE FORESEEABLE. TO 
    THE FULLEST EXTENT ALLOWED BY LAW, MICROCHIP'S TOTAL LIABILITY ON ALL 
    CLAIMS IN ANY WAY RELATED TO THIS SOFTWARE WILL NOT EXCEED THE AMOUNT 
    OF FEES, IF ANY, THAT YOU HAVE PAID DIRECTLY TO MICROCHIP FOR THIS 
    SOFTWARE.
*/

#ifndef PIN_MANAGER_H
#define PIN_MANAGER_H

/**
  Section: Included Files
*/

#include <xc.h>

#define INPUT   1
#define OUTPUT  0

#define HIGH    1
#define LOW     0

#define ANALOG      1
#define DIGITAL     0

#define PULL_UP_ENABLED      1
#define PULL_UP_DISABLED     0

// get/set SensorApertura aliases
#define SensorApertura_TRIS                 TRISBbits.TRISB0
#define SensorApertura_LAT                  LATBbits.LATB0
#define SensorApertura_PORT                 PORTBbits.RB0
#define SensorApertura_WPU                  WPUBbits.WPUB0
#define SensorApertura_ANS                  ANSELBbits.ANSB0
#define SensorApertura_SetHigh()            do { LATBbits.LATB0 = 1; } while(0)
#define SensorApertura_SetLow()             do { LATBbits.LATB0 = 0; } while(0)
#define SensorApertura_Toggle()             do { LATBbits.LATB0 = ~LATBbits.LATB0; } while(0)
#define SensorApertura_GetValue()           PORTBbits.RB0
#define SensorApertura_SetDigitalInput()    do { TRISBbits.TRISB0 = 1; } while(0)
#define SensorApertura_SetDigitalOutput()   do { TRISBbits.TRISB0 = 0; } while(0)
#define SensorApertura_SetPullup()          do { WPUBbits.WPUB0 = 1; } while(0)
#define SensorApertura_ResetPullup()        do { WPUBbits.WPUB0 = 0; } while(0)
#define SensorApertura_SetAnalogMode()      do { ANSELBbits.ANSB0 = 1; } while(0)
#define SensorApertura_SetDigitalMode()     do { ANSELBbits.ANSB0 = 0; } while(0)

// get/set SelTiempo aliases
#define SelTiempo_TRIS                 TRISBbits.TRISB1
#define SelTiempo_LAT                  LATBbits.LATB1
#define SelTiempo_PORT                 PORTBbits.RB1
#define SelTiempo_WPU                  WPUBbits.WPUB1
#define SelTiempo_ANS                  ANSELBbits.ANSB1
#define SelTiempo_SetHigh()            do { LATBbits.LATB1 = 1; } while(0)
#define SelTiempo_SetLow()             do { LATBbits.LATB1 = 0; } while(0)
#define SelTiempo_Toggle()             do { LATBbits.LATB1 = ~LATBbits.LATB1; } while(0)
#define SelTiempo_GetValue()           PORTBbits.RB1
#define SelTiempo_SetDigitalInput()    do { TRISBbits.TRISB1 = 1; } while(0)
#define SelTiempo_SetDigitalOutput()   do { TRISBbits.TRISB1 = 0; } while(0)
#define SelTiempo_SetPullup()          do { WPUBbits.WPUB1 = 1; } while(0)
#define SelTiempo_ResetPullup()        do { WPUBbits.WPUB1 = 0; } while(0)
#define SelTiempo_SetAnalogMode()      do { ANSELBbits.ANSB1 = 1; } while(0)
#define SelTiempo_SetDigitalMode()     do { ANSELBbits.ANSB1 = 0; } while(0)

// get/set Inicio aliases
#define Inicio_TRIS                 TRISBbits.TRISB2
#define Inicio_LAT                  LATBbits.LATB2
#define Inicio_PORT                 PORTBbits.RB2
#define Inicio_WPU                  WPUBbits.WPUB2
#define Inicio_ANS                  ANSELBbits.ANSB2
#define Inicio_SetHigh()            do { LATBbits.LATB2 = 1; } while(0)
#define Inicio_SetLow()             do { LATBbits.LATB2 = 0; } while(0)
#define Inicio_Toggle()             do { LATBbits.LATB2 = ~LATBbits.LATB2; } while(0)
#define Inicio_GetValue()           PORTBbits.RB2
#define Inicio_SetDigitalInput()    do { TRISBbits.TRISB2 = 1; } while(0)
#define Inicio_SetDigitalOutput()   do { TRISBbits.TRISB2 = 0; } while(0)
#define Inicio_SetPullup()          do { WPUBbits.WPUB2 = 1; } while(0)
#define Inicio_ResetPullup()        do { WPUBbits.WPUB2 = 0; } while(0)
#define Inicio_SetAnalogMode()      do { ANSELBbits.ANSB2 = 1; } while(0)
#define Inicio_SetDigitalMode()     do { ANSELBbits.ANSB2 = 0; } while(0)

// get/set OptoAcoplador aliases
#define OptoAcoplador_TRIS                 TRISBbits.TRISB3
#define OptoAcoplador_LAT                  LATBbits.LATB3
#define OptoAcoplador_PORT                 PORTBbits.RB3
#define OptoAcoplador_WPU                  WPUBbits.WPUB3
#define OptoAcoplador_ANS                  ANSELBbits.ANSB3
#define OptoAcoplador_SetHigh()            do { LATBbits.LATB3 = 1; } while(0)
#define OptoAcoplador_SetLow()             do { LATBbits.LATB3 = 0; } while(0)
#define OptoAcoplador_Toggle()             do { LATBbits.LATB3 = ~LATBbits.LATB3; } while(0)
#define OptoAcoplador_GetValue()           PORTBbits.RB3
#define OptoAcoplador_SetDigitalInput()    do { TRISBbits.TRISB3 = 1; } while(0)
#define OptoAcoplador_SetDigitalOutput()   do { TRISBbits.TRISB3 = 0; } while(0)
#define OptoAcoplador_SetPullup()          do { WPUBbits.WPUB3 = 1; } while(0)
#define OptoAcoplador_ResetPullup()        do { WPUBbits.WPUB3 = 0; } while(0)
#define OptoAcoplador_SetAnalogMode()      do { ANSELBbits.ANSB3 = 1; } while(0)
#define OptoAcoplador_SetDigitalMode()     do { ANSELBbits.ANSB3 = 0; } while(0)

// get/set CambioOperacion aliases
#define CambioOperacion_TRIS                 TRISBbits.TRISB4
#define CambioOperacion_LAT                  LATBbits.LATB4
#define CambioOperacion_PORT                 PORTBbits.RB4
#define CambioOperacion_WPU                  WPUBbits.WPUB4
#define CambioOperacion_ANS                  ANSELBbits.ANSB4
#define CambioOperacion_SetHigh()            do { LATBbits.LATB4 = 1; } while(0)
#define CambioOperacion_SetLow()             do { LATBbits.LATB4 = 0; } while(0)
#define CambioOperacion_Toggle()             do { LATBbits.LATB4 = ~LATBbits.LATB4; } while(0)
#define CambioOperacion_GetValue()           PORTBbits.RB4
#define CambioOperacion_SetDigitalInput()    do { TRISBbits.TRISB4 = 1; } while(0)
#define CambioOperacion_SetDigitalOutput()   do { TRISBbits.TRISB4 = 0; } while(0)
#define CambioOperacion_SetPullup()          do { WPUBbits.WPUB4 = 1; } while(0)
#define CambioOperacion_ResetPullup()        do { WPUBbits.WPUB4 = 0; } while(0)
#define CambioOperacion_SetAnalogMode()      do { ANSELBbits.ANSB4 = 1; } while(0)
#define CambioOperacion_SetDigitalMode()     do { ANSELBbits.ANSB4 = 0; } while(0)

// get/set TesteoPuerta aliases
#define TesteoPuerta_TRIS                 TRISBbits.TRISB5
#define TesteoPuerta_LAT                  LATBbits.LATB5
#define TesteoPuerta_PORT                 PORTBbits.RB5
#define TesteoPuerta_WPU                  WPUBbits.WPUB5
#define TesteoPuerta_ANS                  ANSELBbits.ANSB5
#define TesteoPuerta_SetHigh()            do { LATBbits.LATB5 = 1; } while(0)
#define TesteoPuerta_SetLow()             do { LATBbits.LATB5 = 0; } while(0)
#define TesteoPuerta_Toggle()             do { LATBbits.LATB5 = ~LATBbits.LATB5; } while(0)
#define TesteoPuerta_GetValue()           PORTBbits.RB5
#define TesteoPuerta_SetDigitalInput()    do { TRISBbits.TRISB5 = 1; } while(0)
#define TesteoPuerta_SetDigitalOutput()   do { TRISBbits.TRISB5 = 0; } while(0)
#define TesteoPuerta_SetPullup()          do { WPUBbits.WPUB5 = 1; } while(0)
#define TesteoPuerta_ResetPullup()        do { WPUBbits.WPUB5 = 0; } while(0)
#define TesteoPuerta_SetAnalogMode()      do { ANSELBbits.ANSB5 = 1; } while(0)
#define TesteoPuerta_SetDigitalMode()     do { ANSELBbits.ANSB5 = 0; } while(0)

// get/set RC6 procedures
#define RC6_SetHigh()            do { LATCbits.LATC6 = 1; } while(0)
#define RC6_SetLow()             do { LATCbits.LATC6 = 0; } while(0)
#define RC6_Toggle()             do { LATCbits.LATC6 = ~LATCbits.LATC6; } while(0)
#define RC6_GetValue()              PORTCbits.RC6
#define RC6_SetDigitalInput()    do { TRISCbits.TRISC6 = 1; } while(0)
#define RC6_SetDigitalOutput()   do { TRISCbits.TRISC6 = 0; } while(0)

// get/set RC7 procedures
#define RC7_SetHigh()            do { LATCbits.LATC7 = 1; } while(0)
#define RC7_SetLow()             do { LATCbits.LATC7 = 0; } while(0)
#define RC7_Toggle()             do { LATCbits.LATC7 = ~LATCbits.LATC7; } while(0)
#define RC7_GetValue()              PORTCbits.RC7
#define RC7_SetDigitalInput()    do { TRISCbits.TRISC7 = 1; } while(0)
#define RC7_SetDigitalOutput()   do { TRISCbits.TRISC7 = 0; } while(0)

// get/set Encendido aliases
#define Encendido_TRIS                 TRISDbits.TRISD3
#define Encendido_LAT                  LATDbits.LATD3
#define Encendido_PORT                 PORTDbits.RD3
#define Encendido_ANS                  ANSELDbits.ANSD3
#define Encendido_SetHigh()            do { LATDbits.LATD3 = 1; } while(0)
#define Encendido_SetLow()             do { LATDbits.LATD3 = 0; } while(0)
#define Encendido_Toggle()             do { LATDbits.LATD3 = ~LATDbits.LATD3; } while(0)
#define Encendido_GetValue()           PORTDbits.RD3
#define Encendido_SetDigitalInput()    do { TRISDbits.TRISD3 = 1; } while(0)
#define Encendido_SetDigitalOutput()   do { TRISDbits.TRISD3 = 0; } while(0)
#define Encendido_SetAnalogMode()      do { ANSELDbits.ANSD3 = 1; } while(0)
#define Encendido_SetDigitalMode()     do { ANSELDbits.ANSD3 = 0; } while(0)

// get/set LedMin5 aliases
#define LedMin5_TRIS                 TRISDbits.TRISD4
#define LedMin5_LAT                  LATDbits.LATD4
#define LedMin5_PORT                 PORTDbits.RD4
#define LedMin5_ANS                  ANSELDbits.ANSD4
#define LedMin5_SetHigh()            do { LATDbits.LATD4 = 1; } while(0)
#define LedMin5_SetLow()             do { LATDbits.LATD4 = 0; } while(0)
#define LedMin5_Toggle()             do { LATDbits.LATD4 = ~LATDbits.LATD4; } while(0)
#define LedMin5_GetValue()           PORTDbits.RD4
#define LedMin5_SetDigitalInput()    do { TRISDbits.TRISD4 = 1; } while(0)
#define LedMin5_SetDigitalOutput()   do { TRISDbits.TRISD4 = 0; } while(0)
#define LedMin5_SetAnalogMode()      do { ANSELDbits.ANSD4 = 1; } while(0)
#define LedMin5_SetDigitalMode()     do { ANSELDbits.ANSD4 = 0; } while(0)

// get/set LedMin10 aliases
#define LedMin10_TRIS                 TRISDbits.TRISD5
#define LedMin10_LAT                  LATDbits.LATD5
#define LedMin10_PORT                 PORTDbits.RD5
#define LedMin10_ANS                  ANSELDbits.ANSD5
#define LedMin10_SetHigh()            do { LATDbits.LATD5 = 1; } while(0)
#define LedMin10_SetLow()             do { LATDbits.LATD5 = 0; } while(0)
#define LedMin10_Toggle()             do { LATDbits.LATD5 = ~LATDbits.LATD5; } while(0)
#define LedMin10_GetValue()           PORTDbits.RD5
#define LedMin10_SetDigitalInput()    do { TRISDbits.TRISD5 = 1; } while(0)
#define LedMin10_SetDigitalOutput()   do { TRISDbits.TRISD5 = 0; } while(0)
#define LedMin10_SetAnalogMode()      do { ANSELDbits.ANSD5 = 1; } while(0)
#define LedMin10_SetDigitalMode()     do { ANSELDbits.ANSD5 = 0; } while(0)

// get/set LedMin15 aliases
#define LedMin15_TRIS                 TRISDbits.TRISD6
#define LedMin15_LAT                  LATDbits.LATD6
#define LedMin15_PORT                 PORTDbits.RD6
#define LedMin15_ANS                  ANSELDbits.ANSD6
#define LedMin15_SetHigh()            do { LATDbits.LATD6 = 1; } while(0)
#define LedMin15_SetLow()             do { LATDbits.LATD6 = 0; } while(0)
#define LedMin15_Toggle()             do { LATDbits.LATD6 = ~LATDbits.LATD6; } while(0)
#define LedMin15_GetValue()           PORTDbits.RD6
#define LedMin15_SetDigitalInput()    do { TRISDbits.TRISD6 = 1; } while(0)
#define LedMin15_SetDigitalOutput()   do { TRISDbits.TRISD6 = 0; } while(0)
#define LedMin15_SetAnalogMode()      do { ANSELDbits.ANSD6 = 1; } while(0)
#define LedMin15_SetDigitalMode()     do { ANSELDbits.ANSD6 = 0; } while(0)

// get/set LedOperando aliases
#define LedOperando_TRIS                 TRISDbits.TRISD7
#define LedOperando_LAT                  LATDbits.LATD7
#define LedOperando_PORT                 PORTDbits.RD7
#define LedOperando_ANS                  ANSELDbits.ANSD7
#define LedOperando_SetHigh()            do { LATDbits.LATD7 = 1; } while(0)
#define LedOperando_SetLow()             do { LATDbits.LATD7 = 0; } while(0)
#define LedOperando_Toggle()             do { LATDbits.LATD7 = ~LATDbits.LATD7; } while(0)
#define LedOperando_GetValue()           PORTDbits.RD7
#define LedOperando_SetDigitalInput()    do { TRISDbits.TRISD7 = 1; } while(0)
#define LedOperando_SetDigitalOutput()   do { TRISDbits.TRISD7 = 0; } while(0)
#define LedOperando_SetAnalogMode()      do { ANSELDbits.ANSD7 = 1; } while(0)
#define LedOperando_SetDigitalMode()     do { ANSELDbits.ANSD7 = 0; } while(0)

/**
   @Param
    none
   @Returns
    none
   @Description
    GPIO and peripheral I/O initialization
   @Example
    PIN_MANAGER_Initialize();
 */
void PIN_MANAGER_Initialize (void);

/**
 * @Param
    none
 * @Returns
    none
 * @Description
    Interrupt on Change Handling routine
 * @Example
    PIN_MANAGER_IOC();
 */
void PIN_MANAGER_IOC(void);



#endif // PIN_MANAGER_H
/**
 End of File
*/