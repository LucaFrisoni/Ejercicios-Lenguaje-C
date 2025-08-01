// Escribir una función que reciba dos valores enteros, y devuelva el máximo común divisor entre ambos números.
// Recordemos que se define el máximo común divisor (MCD) de dos o más números enteros al mayor número entero que los divide sin dejar resto alguno.
// Utilizar el algoritmo de Euclides.
#include <stdio.h>

int algoritmo_euclides(int num1, int num2)
{
    while (num2 != 0) {
        int resto = num1 % num2;
        num1 = num2;
        num2 = resto;
    }
    return num1;
}

int main()
{
    int num1 = 4890;
    int num2 = 980;
    printf("El MaximoComunDivisor es:%d", algoritmo_euclides(num1, num2));
    return 0;
}