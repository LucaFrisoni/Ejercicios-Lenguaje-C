// 1. Escribir una función que reciba como parámetro una cadena de caracteres y
// devuelva la cantidad de dígitos numéricos que hay en la cadena.
#include <stdio.h>

int cant_numeros(char string[])
{
    int i = 0;
    int contador = 0;
    while (string[i] != '\0')
    {
        if (string[i] >= '0' && string[i] <= '9')
        {
            contador++;
        }
        i++;
    }
    return contador;
}

int main()
{
    char string[] = "Es un string con algunos numeros 156";
    printf("La cantidad de digitos numericos son: %d", cant_numeros(string));
    return 0;
}