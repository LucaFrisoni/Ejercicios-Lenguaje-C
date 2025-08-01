// 16) Dos números se dicen amigos cuando uno de ellos es igual a la suma de
// todos los divisores del otro excepto el mismo. Ejemplo: los números 220 y 284
// son amigos.
// (284 = 1+2+4+5+10+11+20+22+44+55+110)
// (220 = 1+2+4+71+142)
// Se pide:
// a) escribir una función booleana que llamada desde un programa, permita
// discernir si dos números (parámetros) son amigos.
// b) Usar otra función para calcular la suma de los divisores de un número
// determinado.
// c) Hacer referencia a dichas funciones desde un programa o desde otro
// subprograma.
#include <stdio.h>
#include <stdbool.h>

bool numeros_amigos(int num1, int num2)
{
    int num_max = 0;
    if (num1 > num2)
    {
        num_max = num1;
    }
    else
    {
        num_max = num2;
    }

    int divisores_num1 = 0;
    int divisores_num2 = 0;
    int i = 1;
    for (i; i <= num_max; i++)
    {
        if (num1 % i == 0 && num1 != i)
        {
            divisores_num1 += i;
        }
        if (num2 % i == 0 && num2 != i)
        {
            divisores_num2 += i;
        }
    }

    return divisores_num1 == num2 && divisores_num2 == num1;
}

int main()
{
    if (numeros_amigos(284, 220))
    {
        printf("Son numeros amigos");
    }
    else
    {
        printf("No son numeros amigos");
    }

    return 0;
}