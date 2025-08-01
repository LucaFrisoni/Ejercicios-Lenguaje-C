// 13) Desarrollar una función recursiva que compruebe si un número es binario. Un número binario está formado únicamente por ceros y unos.
#include <stdio.h>

void es_binario(int num, int *flag)
{
    if (num == 0)
    {
        return;
    }
    if (num % 10 != 1 && num % 10 != 0)
    {
        *flag = 0;
        return;
    }

    return es_binario(num / 10, flag);
}

int main()
{
    int num = 1001001110;
    int flag = 1;
    es_binario(num, &flag);
    if (flag == 1)
    {
        printf("Es binario");
    }
    else
    {
        printf("No es binario");
    }

    return 0;
}