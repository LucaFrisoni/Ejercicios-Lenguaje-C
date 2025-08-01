// 7. Escribir una función en C, que reciba una cadena que representa una palabra y
// devuelva si la misma es o no un palíndromo.
// Una palabra es un palíndromo, si se lee igual en ambos sentidos.
// Probar la función con los siguientes casos de prueba:
// - anilina (Es palíndromo)
// - ojo (Es palíndromo)
// - radar (Es palíndromo)
// - reconocer (Es palíndromo)
// - algoritmos (No es palíndromo)
// - programas (No es palíndromo)
// Evitar realizar ciclos innecesarios.
#include <stdio.h>
#include <string.h>
#define MAX 100

char *invirtiendo_string(const char string[], char string_invertido[])
{
    int i, j = 0;
    size_t length = strlen(string);
    for (i = length - 1; i >= 0; i--)
    {
        // Ignoramos los espacios
        if (string[i] != ' ')
        {
            string_invertido[j] = string[i];
            j++;
        }
    }
    string_invertido[j] = '\0';
    return string_invertido;
}

void es_palindromo(char palabra[])
{
    int i;
    char palabra_invertida[MAX];
    strcpy(palabra_invertida, invirtiendo_string(palabra, palabra_invertida));
    if (strcmp(palabra_invertida, palabra) == 0)
    {
        printf("Es palindromo la palabra: %s", palabra);
    }
    else
    {
        printf("No es palindromo la palabra: %s", palabra);
    }
}

int main()
{
    es_palindromo("programas");
    return 0;
}