// 2. Escribir una función que reciba como parámetro una cadena de caracteres y
// devuelva la cantidad de caracteres no alfabéticos que hay en la cadena.
// No tener en cuenta la ñ, ni las vocales acentuadas.
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#define MAX 100

void entrada_string(char string[])
{
    printf("Ingrese la oracion:");
    fgets(string, MAX, stdin);
    size_t length = strlen(string);
    if (length > 0 && string[length - 1] == '\n')
    {
        string[length - 1] = '\0'; // Eliminamos el salto de linea
    }
}

bool validacion_alfabetico(char letra)
{
    return (letra >= 'A' && letra <= 'Z') || (letra >= 'a' && letra <= 'z');
}

int caracteres_numericos(char string[])
{
    int i = 0, contador = 0;
    while (string[i] != '\0')
    {
        if (!validacion_alfabetico(string[i]))
        {
            contador++;
        }
        i++;
    }
    return contador;
}

int main()
{
    char string[MAX];
    entrada_string(string);
    printf("Los caracteres no alfabeticos son:%d(Cuentan los espacios)", caracteres_numericos(string));
    printf("\nCerrando programa.");
    return 0;
}