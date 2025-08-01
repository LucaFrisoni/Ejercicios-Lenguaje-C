// Desarrollar una función recursiva en lenguaje C que reciba un número entero como parámetro y
// devuelva la sumatoria de los números naturales desde 1 hasta ese número.

// Si el número recibido es menor o igual a 0, la función debe devolver 0. Ejemplo
// sumatoria(6) → 1 + 2 + 3 + 4 + 5 + 6 = 21
#include <stdio.h>

int sumatoria(int n)
{
    if (n <= 0)
    {
        return 0;
    }
    return n + sumatoria(n - 1);
}

int main()
{
    int n = 4;
    int resultado = sumatoria(n);
    printf("%d", resultado);
    return 0;
}