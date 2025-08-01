// 12. Escribir un programa modular en C, que solicite el ingreso de 1 oración, de no
// más de 100 caracteres.
// Luego informar la cantidad de vocales minúsculas, no acentuadas, que hay en la
// oración.
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#define MAX_LARGO_STRING 101

void obtener_string(char palabra[MAX_LARGO_STRING])
{

    fgets(palabra, MAX_LARGO_STRING, stdin);
    fflush(stdin);                          // limpia el buffer
    palabra[strcspn(palabra, "\n")] = '\0'; // Eliminamos el salto de linea que agrega fgets
}

bool vocales(char letra)
{
    return letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u';
}

void contador(char palabra[MAX_LARGO_STRING])
{
    int i = 0;
    int contador = 0;
    while (palabra[i] != '\0')
    {
        if (vocales(palabra[i]))
        {
            contador++;
        }
        i++;
    }
    printf("La cantidad de vocales de '%s' son:%d", palabra, contador);
}

int main()
{
    char palabra[MAX_LARGO_STRING];
    obtener_string(palabra);
    contador(palabra);
    return 0;
}