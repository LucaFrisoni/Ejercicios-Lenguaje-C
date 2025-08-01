// Desarrollar una funcion recursiva en C que reciba un array de numeros enteros, su tamaño y un valor,
// la cual debe retornar la cantidad de elementos dentro del array cuyo valor es mayor al pasado por parametro.
// Ejemplo:
// Invocacion con: vector[5] = {3, 1, 4, 5, 2}, valor = 2 y tamaño = 5. Debe devolver 3.
#include <stdio.h>

int funcion_recursiva(int vector[], int tamanio, int valor)
{
    int resultado = 0;
    if (tamanio == 0)
    {
        return 0;
    }
    if (vector[tamanio - 1] > valor)
    {
        resultado = 1;
    }

    return resultado + funcion_recursiva(vector, tamanio - 1, valor);
}

int main()
{
    int vector[5] = {3, 1, 4, 5, 2};
    printf("El resultado es:%d", funcion_recursiva(vector, 5, 2));
    return 0;
}