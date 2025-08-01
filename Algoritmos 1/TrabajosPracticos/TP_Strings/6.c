// 6. Escribir una función para validar una nueva clave de acceso.
// La función deberá recibir una cadena de caracteres, que contendrá la clave
// candidata, ingresada previamente por el usuario.
// Devolverá true o false, dependiendo de si cumple o no con las siguientes
// condiciones:
// - La clave debe estar formada únicamente por, entre 4 y 8 caracteres numéricos
// - Los caracteres no pueden ser todos iguales
// Ejemplos:
// validar("j2020") devuevle false
// validar("2021a") devuevle false
// validar("20X21") devuevle false
// validar("2220") devuelve true
// validar("23445776") devuelve true
// validar("089") devuelve false
// validar("027845321") devuelve false
// validar("02784532") devuelve true
// validar("33333") devuelve false
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#define MAX 100

void entrada_contra(char contraseña[])
{
    printf("Ingrese la contraseña:");
    fgets(contraseña, 20, stdin);
    fflush(stdin); // limpia el buffer
    size_t length = strlen(contraseña);
    if (length > 0 && contraseña[length - 1] == '\n')
    {
        contraseña[length - 1] = '\0'; // Eliminamos el salto de linea
        length--;
    }
}

bool validacion_alfabetico(char letra)
{
    return (letra >= 'A' && letra <= 'Z') || (letra >= 'a' && letra <= 'z');
}

bool validacion_largo(int length)
{
    return length >= 4 && length <= 8;
}

bool validacion_repeticion(int repeticion, int length)
{
    return repeticion == length;
}

bool validacion_contra(char contraseña[])
{
    bool valida = true;
    int i=0, repeticion = 0;
    int num = contraseña[0];
    int length = strlen(contraseña);
    if (!validacion_largo(length))
    {
        valida = false;
    }

    while (contraseña[i] != '\0')
    {
        // Si encuentra un caracter no numero
        if (validacion_alfabetico(contraseña[i]))
        {
            valida = false;
        }
        if (num == contraseña[i])
        {
            repeticion++;
        }
        i++;
    }

    if (validacion_repeticion(repeticion, length))
    {
        valida = false;
    }

    return valida;
}

int main()
{
    char contraseña[20];
    entrada_contra(contraseña);
    if (validacion_contra(contraseña) == 1)
    {
        printf("Acceso permitido");
    }
    else
    {
        printf("Acceso denegado.");
    }
}