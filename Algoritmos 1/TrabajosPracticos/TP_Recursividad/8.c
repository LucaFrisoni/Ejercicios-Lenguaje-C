// 8) Desarrollar una función recursiva que compruebe si un número pasado como parámetro es capicúa.
#include <stdio.h>

void calculando_capicua(int num, int cpy_num, int num_invertido)
{
    if (cpy_num == 0)
    {
        if (num == num_invertido)
        {
            printf("Es capicua");
        }
        else
        {
            printf("No es capicua");
        }
        return;
    }
    int ultimo_digito = cpy_num % 10;
    num_invertido = num_invertido * 10 + ultimo_digito;
    return calculando_capicua(num, cpy_num / 10, num_invertido);
}

int main()
{
    int num = 313;
    int cpy_num = num;
    int num_invertido = 0;
    calculando_capicua(num, cpy_num, num_invertido);
    return 0;
}