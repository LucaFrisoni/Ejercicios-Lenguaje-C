// 5) Desarrollar una función recursiva para obtener el mayor valor en un vector de números enteros.
#include <stdio.h>
#define MAX 6

void mayor_valor(int vector[MAX], int tamanio, int *mayor)
{
    if (tamanio == 0)
        return;

    if (vector[tamanio - 1] > *mayor)
        *mayor = vector[tamanio - 1];

    return mayor_valor(vector, tamanio - 1, mayor);
}

int main()
{
    int vector[MAX] = {54, 10, 5, 1, 900, 106};
    int mayor = vector[0];

    mayor_valor(vector, MAX, &mayor);

    printf("El mayor valor es: %d\n", mayor);

    return 0;
}