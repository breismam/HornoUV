/*
 * File:    SelectorTiempo.c
 * Author:  Breismam Alfonso Rueda Díaz
 * Cliente: Guillermo Sandoval
 * Descripción: Esta librería o que hace es a través 
 * de un pulsador ir generando una precarga a una variable
 * para así posteriormente al ser llamada la función de esta 
 * librería, la variable sea cargada en la función de retardo 
 * la cual lo que hará es mantener encendido el optoacoplador 
 *
 * El buzzer prende con LOW.
 * Created on May 5, 2020, 6:18 PM
 */
//:::::::::::::::::::::::: [Advertencias apagadas] :::::::::::::::::::::::::::://


//:::::::::::::::::::::::::::::: [Librerías] :::::::::::::::::::::::::::::::::://
#include <xc.h>
#include "Retardos.h"
#include "mcc_generated_files/pin_manager.h"
#include "SelectorTiempo.h"
#include "mcc_generated_files/eusart.h"

//Tiempo en Cont2 para prototipo 1
/*
 * int tiempo1=100;
 * int min5=5;
 * int min10=10;
 * int min15=15;
*/

//Tiempos de cont para prototipo 2
int tiempo1=100;
int min5=150;
int min10=300;
int min15=450;
int Min2 = 60;

void TiempoProgramado(void) {
    if(SelTiempo_GetValue()==0){
        Cont=Cont+1;
        Buzzer_SetLow();
        RetmilSeg(100);
        Buzzer_SetHigh();
        RetmilSeg(100);
    }
        switch (Cont){
            case 1://Pondremos cálculo de retardo para 5 minutos
                Cont2=min5;
                Cont=1;
                LedMin5_SetHigh();
                LedMin10_SetLow();
                LedMin15_SetLow();
                printf("5 minutos\n\r");
                RetmilSeg(tiempo1);
            break;
            case 2://Pondremos cálculo de retardo para 10 minutos
                Cont2=min10;
                Cont=2;
                LedMin5_SetLow();
                LedMin10_SetHigh();
                LedMin15_SetLow();
                printf("10 minutos\n\r");
                RetmilSeg(tiempo1);
            break;
            case 3://Pondremos cálculo de retardo para 10 minutos
                Cont2=min15;
                Cont=3;
                LedMin5_SetLow();
                LedMin10_SetLow();
                LedMin15_SetHigh();
                printf("15 minutos\n\r");
                RetmilSeg(tiempo1);
            break;
            case 4://Nos devolvemos a 5 minutos
                Cont=1;
                LedMin10_SetLow();
                LedMin15_SetLow();
                LedMin5_SetHigh();
                RetmilSeg(tiempo1);
            break;
            default://Reseteamos contador
                LedMin5_SetLow();
                LedMin10_SetLow();
                LedMin15_SetLow();
                Buzzer_SetHigh();
                printf("No hay tiempos programados\n\r");
                RetmilSeg(10);
            break;       
        }
}

void Finalizando (void){
    for(b = 0; b < Min2; b++){
        Buzzer_SetHigh();
        RetmilSeg(800);
        Buzzer_SetLow();
        RetmilSeg(200);
        NOP();
        
        Buzzer_SetHigh();
        RetmilSeg(800);
        Buzzer_SetLow();
        RetmilSeg(200);
        NOP();
    }
}

void Puerta_abierta(void){
        Buzzer_SetHigh();
        RetmilSeg(200);
        Buzzer_SetLow();
        RetmilSeg(100);
        NOP();
        
        Buzzer_SetHigh();
        RetmilSeg(200);
        Buzzer_SetLow();
        RetmilSeg(100);
        NOP();
        
        Buzzer_SetHigh();
        RetmilSeg(200);
        Buzzer_SetLow();
        RetmilSeg(100);
        NOP();
        
        Buzzer_SetHigh();
        RetmilSeg(200);
        Buzzer_SetLow();
        RetmilSeg(100);
        NOP();
        
        Buzzer_SetHigh();
        RetmilSeg(200);
        Buzzer_SetLow();
        RetmilSeg(100);
        NOP();
        
        Buzzer_SetHigh();
        RetmilSeg(200);
        Buzzer_SetLow();
        RetmilSeg(100);
        NOP();
}
void Operando(void){
    for(a=0; a < Cont2 ; a++){
        LedOperando_SetHigh();
        RetSeg(1);
        LedOperando_SetLow();
        RetSeg(1);
    }
}

void Rutina_inicio (void){
    LedMin5_SetHigh();
    RetmilSeg(200);
    LedMin10_SetHigh();
    RetmilSeg(200);
    LedMin15_SetHigh();
    RetmilSeg(200);
    LedMin15_SetLow();
    RetmilSeg(200);
    LedMin10_SetLow();
    RetmilSeg(200);
    LedMin5_SetLow();
}