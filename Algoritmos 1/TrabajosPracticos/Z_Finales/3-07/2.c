// Escribir una función en lenguaje C llamada crear_estructura_dinamica que reciba un arreglo unidimensional de enteros ya cargado y su máximo lógico.
// La función debe devolver un puntero a una estructura dinámica que contenga los elementos del arreglo recibido y
//  utilice solo el espacio de memoria necesario.

// Escribir un programa main que:

// Invoque la función crear_estructura_dinamica con:
// int vec[100] = {4, 8, 23, 25, 18};
// Invocar la función mostrar_estructura_dinamica, pasándole la estructura y la cantidad de elementos.
// Esta función no debe desarrollarse, solo invocarse correctamente si el puntero no es NULL.
#include <stdio.h>
#include <stdlib.h>

int *crear_estructura_dinamica(int vector[], int ml)
{
    int *vector_dinamico;
    int i;
    vector_dinamico = malloc(sizeof(int) * ml);
    if (vector_dinamico)
    {
        for (i = 0; i < ml; i++)
        {
            vector_dinamico[i] = vector[i];
        }
    }
    return vector_dinamico;
}

int main()
{
    int vec[100] = {4, 8, 23, 25, 18};
    int *vector_dinamico = crear_estructura_dinamica(vec, 5);
    if (vector_dinamico)
    {
        mostrar_estructura_dinamica(vector_dinamico, 5);
        free(vector_dinamico);
    }
    else
    {
        printf("Error en la asignacion de memoria dinamica");
    }

    return 0;
}