// 9) Desarrollar un programa que solicite al usuario el ingreso de un número entero y muestre el resultado de sumar sus dígitos.
#include <stdio.h>
void ingreso_numeros(int *num)
{
    printf("Ingrese un numero para calcular la suma de sus digitos:\n");
    scanf("%d", num);
    getchar();
}

int sumando_digitos(int num)
{
    int utlimo_digito = num % 10;
    if (num == 0)
    {
        return 0;
    }
    return utlimo_digito + sumando_digitos(num / 10);
}
int main()
{
    int num = 0;
    ingreso_numeros(&num);
    printf("Resultado:%d", sumando_digitos(num));
    return 0;
}