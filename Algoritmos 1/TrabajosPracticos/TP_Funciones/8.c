// 8) Escribir una función que dados a y b devuelva el resto de la división entera,
// sin utilizar el operador correspondiente de lenguaje. Para esta resolución deben considerar la utilización de restas sucesivas.
#include <stdio.h>

int resto(int a, int b)
{
    int cociente = 0;
    for (cociente; a >= b; cociente++)
    {
        a -= b;
    }
    return a;
}

int main()
{
    int a, b;
    a = 35;
    b = 10;
    printf("El resto de la division %d/%d es:%d", a, b, resto(a, b));
    return 0;
}