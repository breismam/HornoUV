/*
 * File:   OperandoLed.c
 * Author: ponch
 *
 * Created on June 16, 2020, 1:41 PM
 */


#include <xc.h>
#include "Operandoled.h"
#include "mcc_generated_files/pin_manager.h"
#include "Retardos.h"

void Operando() {
    int i;
    for (i = 0; i < (Cont2*6); i++) {
        LedOperando_SetHigh();
        RetSeg(1);
        LedOperando_SetLow();
        RetSeg(1);
    }
}
