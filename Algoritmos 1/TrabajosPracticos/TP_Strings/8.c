// 8. Escribir una función en C, que reciba una cadena que representa una palabra o
// una frase y devuelva si la misma es o no un palíndromo.
// Un palíndromo, es una palabra o frase que se lee igual en ambos sentidos.
// Probar la función con los siguientes casos de prueba:
// - anilina (Es palíndromo)
// - ojo (Es palíndromo)
// - radar (Es palíndromo)
// - reconocer (Es palíndromo)
// - amar a roma (Es palíndromo)
// - ana lava lana (Es palíndromo)
// - a ti no, bonita (Es palíndromo)
// - algoritmos y programas (No es palíndromo)
// - lenguaje C (No es palíndromo)
// Evitar realizar ciclos innecesarios.
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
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

void quitando_espacios(char string[])
{
    int i = 0, j = 0;
    char string_sin_espacios[MAX];
    while (string[i] != '\0')
    {
        if (string[i] != ' ')
        {
            string_sin_espacios[j] = string[i];
            j++;
        }
        i++;
    }
    string_sin_espacios[j] = '\0';
    strcpy(string, string_sin_espacios);
}

void es_palindromo(char string[])
{
    int i;
    char palabra_invertida[MAX];
    quitando_espacios(string);
    strcpy(palabra_invertida, invirtiendo_string(string, palabra_invertida));
    if (strcmp(palabra_invertida, string) == 0)
    {
        printf("Es palindromo la oracion: %s", string);
    }
    else
    {
        printf("No es palindromo la oracion: %s", string);
    }
}

int main()
{
    char string[] = "a ti no, bonita";
    es_palindromo(string);
    return 0;
}