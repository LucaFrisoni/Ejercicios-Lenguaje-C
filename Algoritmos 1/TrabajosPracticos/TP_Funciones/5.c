// 5) Escribir una función que dados a y b ambos de tipo entero devuelva a ^ b de tipo double para los siguientes casos
// (no se puede utilizar ninguna biblioteca de funciones matemáticas).
// Implementar una solución iterativa.
// En las pruebas debe invocar a la función para los siguientes 5 casos:
//  i) a > 0 y b > 0
// ii) a > 0 y b < 0
// iii) a < 0 y b > 0
// iv) a < 0 y b < 0
// v) a > 0 y b = 0
// Ejemplos:
// i) a = 2 ; b = 3 ; resultado = 8
// ii) a = -2 ; b = 3 ; resultado = 8
// iii) a = -2 ; b = 0 ; resultado = 1
// iv) a = -2 ; b = 0 ; resultado = 1
#include <stdio.h>

double calculando_potensia(int a, int b)
{

    int i = 1;
    double resultado = a;
    if (b == 0)
    {
        return 1;
    };

    if (b < 0)
    {
        b = b * -1;
        for (i; i < b; i++)
        {
            resultado *= a;
        }
        return 1 / resultado;
    }
    else
    {
        for (i; i < b; i++)
        {
            resultado *= a;
        }
        return resultado;
    };
}

int main()
{
    int a = 2;
    int b = 15;
    printf("La potencia de %d a la %d es:%.10g", a, b, calculando_potensia(a, b));
    return 0;
}