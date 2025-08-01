// 7) Desarrollar un programa que muestre la suma de los primeros N números naturales. El número N lo debe ingresar el usuario.
#include <stdio.h>

void ingreso_numeros(int *num)
{
    printf("Ingrese un numero 'n' para calcular la sumatoria hasta ese numero:\n");
    scanf("%d", num);
    getchar();
}

int calculando_sumatoria(int num)
{
    if (num == 1)
    {
        return 1;
    }
    return num + calculando_sumatoria(num - 1);
}

int main()
{
    int num = 0;
    ingreso_numeros(&num);
    printf("Resultado:%d", calculando_sumatoria(num));
    return 0;
}