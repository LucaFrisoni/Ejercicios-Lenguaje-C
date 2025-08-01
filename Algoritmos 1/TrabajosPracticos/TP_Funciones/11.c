// 11) Escribir una función que dado un código numérico de m dígitos, retorne un
// sub-código consistente en una cantidad 0 < n < m de dígitos a partir del k-ésimo lugar a contar del dígito menos significativo.
// Los parámetros de la función deben ser código, n y k.
// En el caso que los parámetros no sean consistentes y la extracción no puede realizarse la función debe retornar -1.
// Si el sub-código contiene ceros a izquierda serán ignorados en el valor entregado como resultado.

// Ejemplo a: código = 48573628 (m = 8)
// n = 4 => cantidad de digitos del resultado
// k = 3
// resultado = 8573

// Ejemplo b: código = 1234 (m = 4)
// n = 3
// k = 0
// resultado = 234

// Ejemplo c: código = 1234 (m = 4)
// n = 3
// k = 1
// resultado = 123

// Ejemplo d:
// código = 2002 (m = 4)
// n = 3
// k = 0
// resultado = 2

// Ejemplo e:
// código = 2002 (m = 4)
// n = 0
// k = 0
// resultado = -1

// Ejemplo f:
// código = 2002 (m = 4)
// n = 5
// k = 3
// resultado = -1
#include <stdio.h>
#include <math.h>

int contar_digitos(int num)
{
    int digitos = 0;
    while (num > 0)
    {
        digitos++;
        num /= 10;
    }
    return digitos;
}

int subcodigo(int codigo, int n, int k)
{
    if (n == 0)
    {
        return -1;
    }
    if (n > contar_digitos(codigo))
    {
        return -1;
    }

    codigo = codigo / pow(10, k);
    codigo = codigo % (int)pow(10, n);
    return codigo;
}

int main()
{
    int codigo = 2002;
    int n = 5;
    int k = 3;
    printf("El resultado del codigo es:%d", subcodigo(codigo, n, k));
    return 0;
}