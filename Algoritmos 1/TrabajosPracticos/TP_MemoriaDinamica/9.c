// 9) Reservar memoria para almacenar una palabra ingresada por el usuario, es
// leída en una cadena auxiliar, luego copiada a memoria dinámica, recordando
// que se requiere adicionar un carácter de fin de cadena '\n'.
// Ejemplo:
// "hola mundo" + '\0' -> requiere espacio para 11 caracteres.
// char* cadena_aux = "hola mundo";
// char* cadena = malloc(strlen(cadena_aux) * sizeof(char) + 1);
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define MAX_LARGO_STRING 101

void obtener_string(char palabra[MAX_LARGO_STRING])
{

    fgets(palabra, MAX_LARGO_STRING, stdin);
    fflush(stdin);
    palabra[strcspn(palabra, "\n")] = '\0';
}

char *crear_palabra_dinamica(char palabra[MAX_LARGO_STRING])
{
    char *memo_palabra_dinamica;
    memo_palabra_dinamica = malloc(strlen(palabra) * sizeof(char) + 1);
    if (memo_palabra_dinamica)
    {
        strcpy(memo_palabra_dinamica, palabra);
    }
    return memo_palabra_dinamica;
}

int main()
{
    char palabra[MAX_LARGO_STRING];
    obtener_string(palabra);
    char *cadena_dinamica = crear_palabra_dinamica(palabra);
    if (cadena_dinamica)
    {
        printf("Palabra copiada: %s\n", cadena_dinamica);
        free(cadena_dinamica);
    }
    else
    {
        printf("Error al reservar memoria.\n");
    }
    return 0;
}