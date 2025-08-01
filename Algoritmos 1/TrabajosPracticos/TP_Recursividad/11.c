// 11) Desarrollar un programa que solicite al usuario el ingreso de 2 números A y B y calcule la potencia de A elevado a la B de forma recursiva.
#include <stdio.h>
void ingreso_numeros(int *num1, int *num2)
{
    printf("Ingrese un numero para calcular su potencia:\n");
    scanf("%d", num1);
    getchar();
    printf("Ingrese la potencia:\n");
    scanf("%d", num2);
    getchar();
}

int calculando_potencia(int num1, int num2)
{
    if (num2 == 0)
    {
        return 1;
    };
    return num1 * calculando_potencia(num1, num2 - 1);
}
int main()
{
    int num1 = 0;
    int num2 = 0;
    ingreso_numeros(&num1, &num2);
    printf("Resultado:%d", calculando_potencia(num1, num2));
    return 0;
}