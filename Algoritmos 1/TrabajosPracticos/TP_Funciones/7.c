// 7) Escribir una función que dados a y b devuelva el cociente de la división
// entera, sin utilizar el operador correspondiente del lenguaje. Para esta resolución deben considerar la utilización de restas sucesivas.
#include <stdio.h>

int division(int a, int b)
{
    int cociente = 0;
    for (cociente; a >= b; cociente++)
    {
        a -= b;
    }
    return cociente;
}

int main()
{
    int a, b;
    a = 1432;
    b = 77;
    printf("El cociente de la division %d/%d es:%d", a, b, division(a, b));
    return 0;
}