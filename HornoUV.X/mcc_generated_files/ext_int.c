/**
   EXT_INT Generated Driver File
 
   @Company
     Microchip Technology Inc.
 
   @File Name
     ext_int.c
 
   @Summary
     This is the generated driver implementation file for the EXT_INT driver using PIC10 / PIC12 / PIC16 / PIC18 MCUs
 
   @Description
     This source file provides implementations for driver APIs for EXT_INT.
     Generation Information :
         Product Revision  :  PIC10 / PIC12 / PIC16 / PIC18 MCUs - 1.81.2
         Device            :  PIC16F1937
         Driver Version    :  1.11
     The generated drivers are tested against the following:
         Compiler          :  XC8 2.20 and above
         MPLAB             :  MPLAB X 5.40
 */ 

 /**
   Section: Includes
 */
#include <xc.h>
#include "ext_int.h"
#include "pin_manager.h"
#include "../../HornoUV.X/Retardos.h"
#include "../SelectorTiempo.h"

void (*INT_InterruptHandler)(void);
void Puerta_abierta(void);

void INT_ISR(void)
{
    EXT_INT_InterruptFlagClear();

    // Callback function gets called everytime this ISR executes
    INT_CallBack();    
}


void INT_CallBack(void)
{
    // Add your custom callback code here
    if(INT_InterruptHandler)
    {
        INT_InterruptHandler();
    }
}

void INT_SetInterruptHandler(void (* InterruptHandler)(void)){
    INT_InterruptHandler = InterruptHandler;
}

void INT_DefaultInterruptHandler(void){
    // add your INT interrupt custom code
    // or set custom function using INT_SetInterruptHandler()
    OptoAcoplador_SetLow();
    LedOperando_SetLow();
    Puerta_abierta();
        while(1){
            printf("\n\r");
            printf("Puerta del horno UV abierta.\n\r");
            printf("Proceso detenido.\n\r");
            printf("\n\r");
            LedMin5_SetLow();
            LedMin10_SetLow();
            LedMin15_SetLow();
            Cont2=0;
            var=0;
            if(Inicio_GetValue()==0 || SelTiempo_GetValue()==0 ){ //Algoritmo para acerca de...
                printf("Por: Breismam Rueda\n\r");
                RetSeg(1);
                printf("Para: Guillermo Sandoval\n\r");
                RetSeg(1);
            }
            RESET(); //Esta instrucción me resetea el microcontrolador internamente
    }
}

void EXT_INT_Initialize(void)
{
    
    // Clear the interrupt flag
    // Set the external interrupt edge detect
    EXT_INT_InterruptFlagClear();   
    EXT_INT_fallingEdgeSet();    
    // Set Default Interrupt Handler
    INT_SetInterruptHandler(INT_DefaultInterruptHandler);
    EXT_INT_InterruptEnable();      

}

