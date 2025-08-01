// 3) Escribir una función que reciba un valor entero y calcule el factorial del mismo.
// Si no se puede calcular el factorial del valor recibido, la función deberá devolver 0, de lo contrario deberá devolver el valor calculado.
#include <stdio.h>

long long calculando_factorial(long long n)
{
    long long resultado = 1;

    long long i = n;
    for (i; i > 1; i--)
    {
        resultado *= i;
    }
    return resultado;
}

int main()
{
    printf("El factorial da:%lld", calculando_factorial(10));
    return 0;
}