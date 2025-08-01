// 13) Escribir una función que reciba un mes y un año como números enteros; y devuelva la cantidad de días del mes, considerando los años bisiestos.
// Tenga en cuenta que un año bisiesto es aquel divisible por 4, salvo que sea divisible por 100, en cuyo caso también debe ser divisible por 400.
#include <stdio.h>

int dias_del_mes(int mes, int año)
{
    switch (mes)
    {
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:
        return 31;

    case 4:
    case 6:
    case 9:
    case 11:
        return 30;

    case 2:
        if (año % 4 == 0 && (año % 100 != 0 || año % 400 == 0))
        {
            return 29; // Bisiesto
        }
        else
        {
            return 28;
        }

    default:
        return -1; // Mes inválido
    }
}

int main()
{
    int mes = 2;
    int año = 2024;
    printf("Los dias del mes %d del %d son:%d", mes, año, dias_del_mes(mes, año));
    return 0;
}