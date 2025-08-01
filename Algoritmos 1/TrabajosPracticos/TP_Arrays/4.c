// 4) Cargar una serie de números reales positivos en un vector. No se conoce la cantidad exacta de datos, pero se sabe que no superan los 100.
// La serie finaliza cuando se ingresa cero. Utilizar una función que invierta el contenido del vector.
// Informar el contenido del vector indicando la posición ocupada por cada número a partir de la primera posición
#include <stdio.h>
#include <stdbool.h>
#define MAX 100

bool validacion_n(int n)
{
    return n >= 0;
}

void entrada_numeros(int vector[], int tamaño, int *contador)
{
    int n = 1;

    while (n != 0 && *contador <= 100)
    {
        printf("Ingrese un número positivo para almacenarlo en el vector(0 para salir):\n");
        scanf("%i", &n);
        if (!validacion_n(n))
        {
            printf("\033[1;31mDebe ser un numero +\033[0m\n\n");
        }
        else
        {
            if (n != 0)
            {
                vector[*contador] = n;
                *contador += 1;
            }
        }
    }
}

void inviertiendo_V(int vector[], int tamaño)
{
    printf("Inviertiendo el vector...\n");
    int i, j;
    for (i = 0; i < tamaño - 1; i++)
    {
        for (j = 0; j < tamaño - i - 1; j++)
        {

            // Intercambiamos los elementos
            int aux = vector[j];
            vector[j] = vector[j + 1];
            vector[j + 1] = aux;
        }
    }
}

void imprimiendo_V(int vector[], int tamaño)
{
    int i = 0;

    for (i; i < tamaño; i++)
    {
        printf("En la posicion %d se encuentra el número: %d\n", i + 1, vector[i]);
    }
}

int main()
{
    int vector[MAX];
    int contador = 0;
    entrada_numeros(vector, MAX, &contador);
    inviertiendo_V(vector, contador);
    imprimiendo_V(vector, contador);
    printf("Cerrando programa.");
    return 0;
}