// 3) Desarrollar una función recursiva para realizar una búsqueda binaria en un vector.
#include <stdio.h>
#include <stdbool.h>

int busqueda_binaria(int vector[], int tamanio, int num_buscado)
{
    int inf = 0;
    int sup = tamanio - 1;
    int mitad;
    bool terminado = false;

    int indice = -1;

    if (num_buscado < vector[0] || num_buscado > vector[sup])
    {
        terminado = true; // No se encuentra el numero en el vector
    }

    while (!terminado)
    {
        mitad = (inf + sup) / 2;
        if (vector[mitad] == num_buscado)
        {
            indice = mitad;
            terminado = true;
        }
        if (vector[mitad] < num_buscado)
        {
            inf = mitad + 1;
        }
        else
        {
            sup = mitad - 1;
        }
    }
    return indice;
}

int main()
{
    return 0;
}