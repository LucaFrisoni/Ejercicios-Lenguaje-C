// 6) Desarrollar un programa que solicite al usuario el ingreso de un número entero y lo muestre invertido. No se puede utilizar vectores.
#include <stdio.h>

void ingreso_numeros(int *num)
{
    printf("Ingrese el numero a invertir:\n");
    scanf("%d", num);
    getchar();
}

int inviritendo_num(int num)
{
    if (num == 0)
    {
        return num;
    }
    printf("%d", num % 10);
    return inviritendo_num(num / 10);
}

int main()
{
    int num = 0;
    ingreso_numeros(&num);
    printf("Numero invertido:\n");
    inviritendo_num(num);
    return 0;
}