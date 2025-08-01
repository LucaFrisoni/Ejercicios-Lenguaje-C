// 3) Dado un listado de valores numéricos i y x, donde i es un entero mayor que 0 y menor o igual 999, y x un número real,
// almacenar x en la posición i de un vector. El listado no se ingresa ordenado por posición.
// Informar la cantidad de números y el contenido del vector indicando la posición ocupada por cada número a partir de la primera posición.
// Omitir las posiciones que no contengan valor.
// Considerar una estructura de datos de tamaño físico máximo de 1000 posiciones.
#include <stdio.h>
#include <stdbool.h>
#define MAX 1000

bool validacion_i(int i)
{
    return i > 0 && i < 1000;
}

void entrada_num(int vector[], int tamaño, int *cantidad, int posiciones[])
{
    int i = 0;
    char seguir = 's';

    while ((seguir == 's' || seguir == 'S') && i < 1000)
    {
        printf("Ingrese la posicion donde almacenar el numero(Max=999):\n");
        scanf("%d", &i);
        if (!validacion_i(i))
        {
            printf("Posicion ingresada no valida\n\n");
        }
        else
        {
            printf("Ingrese un numero real para almacenarlo en el vector en la posicion %i:\n", i);
            scanf("%d", &vector[i]);
            posiciones[*cantidad] = i;
            *cantidad += 1;

            printf("¿Desea ingresar otro número? (s/n)\n");
            scanf(" %c", &seguir);
        }
    }
}

void ordenando_V(int posiciones[], int tamaño)
{
    int i, j;
    for (i = 0; i < tamaño - 1; i++)
    {
        for (j = 0; j < tamaño - i - 1; j++)
        {
            if (posiciones[j] > posiciones[j + 1])
            {
                // Intercambiamos los elementos
                int aux = posiciones[j];
                posiciones[j] = posiciones[j + 1];
                posiciones[j + 1] = aux;
            }
        }
    }
}

void mostrando_numeros(int vector[], int cantidad, int posiciones[])
{
    int i = 0;
    ordenando_V(posiciones, cantidad);
    printf("Se añadieron un total de %d números\n", cantidad);
    for (i; i < cantidad; i++)
    {
        printf("En la posicion %d se encuentra el %d\n", posiciones[i], vector[posiciones[i]]);
    }
}

int main()
{
    int cantidad = 0;
    int vector[MAX];
    int posiciones[MAX];
    entrada_num(vector, MAX, &cantidad, posiciones);
    mostrando_numeros(vector, cantidad, posiciones);
    printf("Cerrando programa.");
    return 0;
}

