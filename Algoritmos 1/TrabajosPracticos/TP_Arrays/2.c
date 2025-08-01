// 2) Dado un listado de números reales del cual no se conoce la cantidad, almacenar los números en un vector en el orden de entrada.
// Informar la cantidad de números y el contenido del vector indicando la posición ocupada por cada número a partir de la primera posición.
// Considerar una estructura de datos de tamaño físico máximo de 1000 posiciones.
#include <stdio.h>
#define MAX 1000

void entrada_numeros(float vector[], int *cantidad)
{
    char seguir = 's';
    int i = 0;

    while ((seguir == 's' || seguir == 'S') && i < MAX)
    {
        printf("Ingrese un número real para almacenarlo en el vector:\n");
        scanf("%f", &vector[i]);
        i++;

        if (i < MAX)
        {
            printf("¿Desea ingresar otro número? (s/n)\n");
            scanf(" %c", &seguir);
        }
    }

    *cantidad = i;
}

void imprimir_vector(float vector[], int cantidad)
{
    int i = 0;
    for (i; i < cantidad; i++)
    {
        printf("En la posición %d se encuentra el número: %.2f\n", i + 1, vector[i]);
    }
}

int main()
{
    float vector[MAX];
    int cantidad = 0;

    entrada_numeros(vector, &cantidad);
    printf("Cantidad de números ingresados: %d\n", cantidad);
    imprimir_vector(vector, cantidad);

    printf("Programa finalizado.\n");
    return 0;
}