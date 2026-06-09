/**
	\file    funciones.h
	\brief   Contiene los encabezados de las funciones definidas en funciones.c
	\author  COMBA, Nicolas (ncomba@frba.utn.edu.ar)
	\date    09/06/2026
	\version 6.67.7
*/


#ifndef FUNCIONES_H
#define FUNCIONES_H

//-------------
//-- Defines --
//-------------
#define LARGO_MAXIMO 255

//--------------
//-- Includes --
//--------------
#include <stdio.h>
#include <stdint.h>
#include <string.h>

//----------------
//-- Prototipos --
//----------------

/**
	\fn     bool cifrar_mensaje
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
bool cifrar_mensaje(const char *mensaje, uint8_t clave, char *mensaje_cifrado);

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
bool descifrar_mensaje(const char *mensaje_cifrado, uint8_t clave, char *mensaje_descifrado);

/**
	\fn     print_titulo
	\brief  Funcion utilizada para imprimir titulo
          en pantalla de manera compacta
	\author COMBA, Nicolas (ncomba@frba.utn.edu.ar)
	\date   09/06/2026
	\param  titulo: string que se desea imprimir
	\param  margen: numero de caracteres utilizados en el margen
*/
void print_titulo(char titulo[], char margen);

#endif
