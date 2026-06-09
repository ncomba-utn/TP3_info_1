/**
	\file    funciones.c
	\brief   funciones.c contiene tanto las funciones cifrar_mensaje, descifrar_mensaje
           y print_titulo
	\author  COMBA, Nicolas (ncomba@frba.utn.edu.ar)
	\date    09/06/2026
	\version 9.12.18
*/


//--------------
//-- Includes --
//--------------
#include "funciones.h"
#include <stdio.h>
#include <stdint.h>
#include <string.h>

//---------------
//-- Funciones --
//---------------

/**
	\fn     cifrar_mensaje
	\brief  Esta funcion cifra un mensaje mediante realizar
          operacion logica XOR entre el mensaje y una clave de 8 bits
	\author COMBA, Nicolas (ncomba@frba.utn.edu.ar)
	\date   09/06/2026
	\param  mensaje: mensaje a cifrar
	\param  clave: clave utilizada para cifrar el mensaje
  \param  mensaje_cifrado: buffer brindado para almacenar el mensaje cifrado
	\return true si el mensaje fue cifrado efectivamente, false si no fue
          posible cifrar el mensaje
*/
bool cifrar_mensaje(const char *mensaje, uint8_t clave, char *mensaje_cifrado){
  int i = 0;
  bool devolucion = true;

  if(mensaje == NULL)
    devolucion = false;

  while((mensaje[i] != '\0') && devolucion){
    mensaje_cifrado[i] = mensaje[i] ^ clave;
    i++;
  }

  if(devolucion)
    mensaje_cifrado[i] = '\0';

  return devolucion;
}

/**
	\fn     descifrar_mensaje
	\brief  Dado un mensaje cifrado y la clave de cifrado
          esta funcion descifra el mensaje con el mismo algoritmo del cifrado
	\author COMBA, Nicolas (ncomba@frba.utn.edu.ar)
	\date   09/06/2026
	\param  mensaje_cifrado: mensaje a descifrar
	\param  clave: clave utilizada para descifrar
  \param  mensaje_descifrado: buffer brindado para almacenar el mensaje
          decifrado
	\return true si el mensaje fue descifrado efectivamente, false
          si no fue posible descifrar el mensaje
*/
bool descifrar_mensaje(const char *mensaje_cifrado, uint8_t clave, char *mensaje_descifrado){
  int i = 0;
  bool devolucion = true;

  if(mensaje_cifrado == NULL)
    devolucion = false;

  while((mensaje_cifrado[i] != '\0') && devolucion){
    mensaje_descifrado[i] = mensaje_cifrado[i] ^ clave;
    i++;
  }

  if(devolucion)
    mensaje_descifrado[i] = '\0';

  return devolucion;
}

/**
	\fn     print_titulo
	\brief  Funcion utilizada para imprimir titulo
          en pantalla de manera compacta
	\author COMBA, Nicolas (ncomba@frba.utn.edu.ar)
	\date   09/06/2026
	\param  titulo: string que se desea imprimir
	\param  margen: numero de caracteres utilizados en el margen
*/
void print_titulo(char titulo[], char margen){
int largo_titulo = strlen(titulo);

  for (int i = 0; i < (margen * 2)+ 2 + largo_titulo; i++){
    printf("-");
  }
  printf("\n");

  for (int i = 0; i < (margen * 2); i++){
    printf("-");
    if (i == margen - 1){
      printf(" %s ", titulo);
    }
  }
  printf("\n");

  for (int i = 0; i < (margen * 2)+ 2 + largo_titulo; i++){
    printf("-");
  }
  printf("\n");
}

//-------------------------------------------------------------
