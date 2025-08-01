// 1) Desarrollar un programa que calcule la factorial de un número en forma recursiva.
#include <stdio.h>

int calculando_factorial(int num)
{
    if (num == 0)
    {
        return 1;
    }
    return num * calculando_factorial(num - 1);
}

int main()
{
    int num = 10;
    int resultado = calculando_factorial(num);
    printf("El factorial de %d es: %d\n", num, resultado);
    return 0;
}