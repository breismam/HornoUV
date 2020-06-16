/* 
 * File:   Retardos.c
 * Author: bard
 * Description:Libreria de retardos 
 * Revision history: Librerias de cualculos para diferentes tiempos
 * Microsegundos, milisegundos, segundos, minutos y horas.
 * 
 * NOTA:
 * En el momento de compilar corre perfectamente la libreria; hay solo una
 * pequeña advertencia y es sobre el llamado de las funciones de los diferentes
 * retardos que e creado; nos dice que no se han llamado las funciones; pero
 * no genera ningun problema en el programa. Así que se debe omitir estas dvertencias.
 * 
 * by Breismam Rueda.
 * 
 * 
 * Created on 6 de abril de 2017, 10:29 PM
 */

//:::::::::::::::::::::::::::::: [Heads Functions] :::::::::::::::::::::::::::://

//::::::::::::::::::::::::::: [Libraries and defines] ::::::::::::::::::::::::://

#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdio.h>
#define _XTAL_FREQ 4000000 
#include "Retardos.h"
#pragma warning disable 41
#pragma warning disable 49
#pragma warning disable 50
#pragma warning disable 52
#pragma warning disable 58
#pragma warning disable 60
#pragma warning disable 62
#pragma warning disable 71
//:::::::::::::::::::::::::: [Constants and Variables] :::::::::::::::::::::::://


//:::::::::::::::::::::::::::::: [Main application] ::::::::::::::::::::::::::://

int RetmicroSeg(int a)
{
  for (int x=0; x<=(a/1000);x++)          // Retardo microsegundos
    {  
        __delay_ms(1);  
        NOP();
    }
}
int RetmilSeg(int a)
{
  for (int x=0; x<=(a);x++)               // Retardo milisengundos
    {  
        __delay_ms(1);        
        NOP();
    }
}
int RetSeg(int a)
{
  for (int x=0; x<=(a*1000); x++)          // Retardo segundos
    {  
        __delay_ms(1); 
        NOP();
    }
}

int RetMin(int a)
{
  for (int x=0; x<=(a*1000);x++)          // Retardo minutos
    {  
        __delay_ms(60);
		NOP();           
    }
}

/*int RetHor(int a)
{
  for(int y=0; y<=60; y++)
    {
      for (int x=0; x<=(a*1000);x++)       // Retardo horas
       {  
        __delay_ms(60);             
       }
    }
}
*/
