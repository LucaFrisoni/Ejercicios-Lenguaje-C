// 11. Escribir un programa modular en C, que solicite el ingreso de no más de 20
// palabras. C
// Cada palabra no tendrá más de 20 caracteres. Informar:
// 1. Mostrar las palabras ingresadas.
// 2. Cuál es la palabra más larga.
// 3. Solictar el ingreso de una palabra, e indicar si la misma se encuentra entre
// las ingresadas.
#include <stdio.h>
#include <string.h>
#define MAX_LARGO_STRING 21
#define MAX_VECTOR 20

void obtener_string(char palabra[MAX_LARGO_STRING])
{
    fgets(palabra, MAX_LARGO_STRING, stdin);
    fflush(stdin);                          // limpia el buffer
    palabra[strcspn(palabra, "\n")] = '\0'; // Eliminamos el salto de linea que agrega fgets
}

void ingreso_strings(char vector_strings[MAX_VECTOR][MAX_LARGO_STRING])
{
    int i;
    for (i = 0; i < MAX_VECTOR; i++)
    {
        printf("Ingerese la palabra a almacenar en la posicion %d (No superar 20 caracteres):\n", i);
        obtener_string(vector_strings[i]);
    }
}

void mostrar_strings(char vector_strings[MAX_VECTOR][MAX_LARGO_STRING])
{
    int i;
    printf("Mostrando strings:\n");
    for (i = 0; i < MAX_VECTOR; i++)
    {
        printf("--Posicion %d: %s\n", i, vector_strings[i]);
    }
}

void longest(char vector_strings[MAX_VECTOR][MAX_LARGO_STRING])
{
    int i;
    int longest = 0;
    char mayor_palabra[MAX_LARGO_STRING] = "";
    for (i = 0; i < MAX_VECTOR; i++)
    {
        if (strlen(vector_strings[i]) > longest)
        {
            longest = strlen(vector_strings[i]);
            strcpy(mayor_palabra, vector_strings[i]);
        };
    }
    printf("La palabra mas larga es:%s\n", mayor_palabra);
}

void find(char vector_strings[MAX_VECTOR][MAX_LARGO_STRING])
{
    int i, find = 0;
    char palabra[MAX_LARGO_STRING];

    printf("Ingrese una palabra para buscarla en el vector:\n");
    obtener_string(palabra);
    for (i = 0; i < MAX_VECTOR; i++)
    {
        if (strcmp(vector_strings[i], palabra) == 0)
        {
            printf("Se encuentra dentro del vector.\n");
            find = 1;
        }
    }
    if (find == 0)
    {
        printf("No se encuentra dentro del vector.\n");
    }
}

int main()
{
    char vector_strings[MAX_VECTOR][MAX_LARGO_STRING];
    ingreso_strings(vector_strings);
    mostrar_strings(vector_strings);
    longest(vector_strings);
    find(vector_strings);
    return 0;
}