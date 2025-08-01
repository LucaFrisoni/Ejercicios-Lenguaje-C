// 4) Escribir una función que dados 2 números, calcule el porcentaje que el primero representa respecto del segundo.
#include <stdio.h>

int calculando_porcentual(int num1, int num2)
{
    int resultado = (num1 * 100) / num2;
    return resultado;
}

int main()
{
    int num1 = 4890;
    int num2 = 980;
    printf("El porcentaje de %d sobre %d es de:%d%%", num1, num2, calculando_porcentual(num1, num2));
    return 0;
}