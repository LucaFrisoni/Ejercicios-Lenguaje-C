// 8) Dadas las siguientes declaraciones de constantes y tipos:
// #define MAX 1000 typedef int vector_t[MAX]
// Desarrollar una función en lenguaje C que reciba como parámetros un vector de tipo vector_t ya cargado y su máximo lógico, que devuelva:
// - un valor de verdad que informe si el vector está ordenado ascendentemente
// - la menor diferencia entre elementos contiguos.
// Se solicita resolver lo pedido recorriendo una sola vez al vector.
// Ejemplo:
// Dado el siguiente vector cuyo máximo lógico es 7, la función debe devolver true y 1 (la menor diferencia entre 27 y 28).
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#define MAX 1000
typedef int vector_t[MAX];

void resultado(vector_t vector, int maximo_logico)
{
    int i = 0;
    int menor_resta = abs(vector[i] - vector[i + 1]);
    bool asc = true;
    for (i; i < maximo_logico - 1; i++)
    {
        if ((vector[i] > vector[i + 1]))
        {
            asc = false;
        }
        if (abs(vector[i] - vector[i + 1]) < menor_resta)
        {
            menor_resta = abs(vector[i] - vector[i + 1]);
        }
    }

    if (asc)
        printf("El vector está ordenado ascendentemente: true\n");
    else
        printf("El vector está ordenado ascendentemente: false\n");

    printf("La menor diferencia es: %d\n", menor_resta);
}

int main()
{
    vector_t vector = {4, 10, 17, 50, 26};
    resultado(vector, 5);
    return 0;
}