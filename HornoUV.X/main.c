/**
  Generated Main Source File

  Company:
    Microchip Technology Inc.

  File Name:
    main.c

  Summary:
    This is the main file generated using PIC10 / PIC12 / PIC16 / PIC18 MCUs

  Description:
    This header file provides implementations for driver APIs for all modules selected in the GUI.
    Generation Information :
        Product Revision  :  PIC10 / PIC12 / PIC16 / PIC18 MCUs - 1.81.2
        Device            :  PIC16F1937
        Driver Version    :  2.00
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
//:::::::::::::::::::::::: [Advertencias apagadas] :::::::::::::::::::::::::::://
#pragma warning disable 520

//:::::::::::::::::::::::::::::: [Librerías] :::::::::::::::::::::::::::::::::://
#include "mcc_generated_files/mcc.h"
#include "Retardos.h"
#include "SelectorTiempo.h"

//:::::::::::::::::::::::::::::: [Cabeceras] :::::::::::::::::::::::::::::::::://
void TiempoProgramado(void);
void Operando(void);
void Rutina_inicio(void);
void Finalizando(void);

/*
                         Main application
 */
void main(void)
{
    // initialize the device
    SYSTEM_Initialize();

    // When using interrupts, you need to set the Global and Peripheral Interrupt Enable bits
    // Use the following macros to:

    // Enable the Global Interrupts
    INTERRUPT_GlobalInterruptEnable();

    // Enable the Peripheral Interru pts
    INTERRUPT_PeripheralInterruptEnable();

    // Disable the Global Interrupts
    //INTERRUPT_GlobalInterruptDisable();

    // Disable the Peripheral Interrupts
    //INTERRUPT_PeripheralInterruptDisable();
    Buzzer_SetHigh();
    RetSeg(1);
    Rutina_inicio();
    
    while (1){
        // Add your application code
        if(TesteoPuerta_GetValue()==1 && SensorApertura_GetValue()==1){
            //Seleccionamos tiempos
            TiempoProgramado();
            RetmilSeg(10);
            if (Inicio_GetValue()==0 && Cont2!=0) {
                Buzzer_SetLow();
                RetmilSeg(100);
                Buzzer_SetHigh();
                OptoAcoplador_SetHigh();
                Operando(); //Parpadeo de led
                OptoAcoplador_SetLow();
                Finalizando();
                Cont2=0;
            }
            else{
                Buzzer_SetHigh();
            }
            RetmilSeg(150);
        }
    }
}
/**
 End of File
*/