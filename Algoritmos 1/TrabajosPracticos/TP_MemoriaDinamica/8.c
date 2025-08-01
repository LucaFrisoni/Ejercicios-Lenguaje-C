// 8) Implementar una función que retorna un puntero a un vector de n valores de
// tipo int, todos inicializados en cero, el cual apunta a un bloque de memoria
// dinámica, respetando la siguiente declaración. En caso de no poder reservar la
// memoria, retornar NULL.
// int* crear_vector_inicializado(int n);

#include <stdio.h>
#include <stdlib.h>

int *crear_vector_inicializado(int n)
{
    return calloc(n, sizeof(int)); // calloc ya devuelve NULL si falla
}