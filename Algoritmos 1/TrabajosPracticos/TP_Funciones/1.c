// 1) Escribir una función que reciba un valor n, entero, y devuelva la suma de los valores entre 0 y n.
// Ejemplos: suma_n(5) = 15
// suma_n(120) = 7260
// suma_n(120120) = 7214467260
#include <stdio.h>

long long sumatoria(long long num)
{
    long long i = 0;
    long long resultado = 0;
    for (i; i <= num; i++)
    {
        resultado += i;
    }
    return resultado;
}

int main()
{
    printf("La sumatoria da %lld", sumatoria(120120));
    return 0;
}