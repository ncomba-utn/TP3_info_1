/**
	\file    main.c
	\brief   Funcion principal del cifrador/descifrador
	\author  COMBA, Nicolas (ncomba@frba.utn.edu.ar)
	\date    09/06/2026
	\version V3.14.15

	Compilación:  gcc -c main.c -o main.o -Wall
	              gcc -c funciones.c -o funciones.o -Wall
	Linkeo:       gcc main.o funciones.o -o ejecutable -Wall
	Ejecución:    ./ejecutable

  Repositorio: 
*/


//--------------
//-- Includes --
//--------------
#include <stdio.h>
#include <stdint.h>
#include <string.h>

#include "funciones.h"

//-------------
//-- Defines --
//-------------
#define MARGEN_DEL_TITULO 10


/**
	\fn      int main
  \brief   Ciclo principal del programa para cifrar y descifrar
	\author  COMBA, Nicolas (ncomba@frba.utn.edu.ar)
	\date    09/06/2026
	\return  Devuelve 0 si finaliza la secuencia del programa
*/

int main(void){ // main excede las 35 lineas debido a los espacios incluidos por prolijidad
  int opcion = 1, i = 0;
  char mensaje_entrada[LARGO_MAXIMO] = {0},
       mensaje_cifrado[LARGO_MAXIMO] = {0},
       mensaje_descifrado[LARGO_MAXIMO] = {0};
  uint8_t clave = 0;
  bool exito = true;

  do{
    print_titulo("CIFRADOR DE MENSAJES IOT", MARGEN_DEL_TITULO);

    printf("Ingrese un mensaje a cifrar: ");
    scanf("%s", mensaje_entrada);
    printf("El mensaje ingresado fue %s\n\n\n", mensaje_entrada);

    printf("Ingrese una clave cifrado (0 - 255): ");
    scanf("%hhu", &clave);
    printf("La clave ingresada es: %hhu\n", clave);

    if(cifrar_mensaje(mensaje_entrada, clave, mensaje_cifrado)){
      printf("El mensaje cifrado es: ");
      while(mensaje_cifrado[i] != '\0'){
        printf("0x%02x ", (uint8_t)mensaje_cifrado[i]);
        i++;
      }

      i = 0;
      printf("\n\n\n");
    } else {
      printf("Imposible cifrar el mensaje (mensaje vacio)\n");
      exito = false;
    }

    if(exito && descifrar_mensaje(mensaje_cifrado, clave, mensaje_descifrado){
      printf("Desccifrando mensaje...\n");
      printf("El mensaje descifrado es: %s\n\n\n", mensaje_descifrado);
    } else {
      printf("No existe mensaje que descifrar\n\n\n");
    }

    printf("Desea cifrar otro mensaje? (0 -> no): ");
    scanf("%d", &opcion);
  } while (opcion);
  return 0;
}
