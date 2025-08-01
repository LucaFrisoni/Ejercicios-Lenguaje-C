// Dadas dos fechas, informar cuál es la fecha anterior. Los datos se dan según
// los siguientes casos:
// a) Cada fecha consiste en 3 números, día, mes y año.
// b) Cada fecha consiste en un único número en formato aammdd.
// c) Cada fecha consiste en un único número en formato ddmmaa.
// Puede darse el caso que las fechas sean iguales.
#include <stdio.h>

void fecha_anterior(unsigned int fecha1, unsigned int fecha2)
{
    if ((fecha1 >= 100000 && fecha1 <= 999999) &&
        (fecha2 >= 100000 && fecha2 <= 999999))
    {
        // Fecha1 en formato AAMMDD
        unsigned int año1 = fecha1 / 10000;
        unsigned int mes1 = (fecha1 / 100) % 100;
        unsigned int dia1 = fecha1 % 100;

        // Fecha2 en formato DDMMAA
        unsigned int dia2 = fecha2 / 10000;
        unsigned int mes2 = (fecha2 / 100) % 100;
        unsigned int año2 = fecha2 % 100;

        // Acomodamos el año 2 para que tenga mismo largo que el año1 (asumiendo siglo 2000)
        año2 += (año1 / 100) * 100; // Por ejemplo: si año1 es 2024 y año2 es 24 → 2000 + 24 = 2024

        // Convertimos ambas fechas a un mismo formato para comparar
        unsigned int normal1 = año1 * 10000 + mes1 * 100 + dia1;
        unsigned int normal2 = año2 * 10000 + mes2 * 100 + dia2;

        if (normal1 == normal2)
        {
            printf("Las fechas son iguales.\n");
        }
        else if (normal1 < normal2)
        {
            printf("La fecha 1 es anterior.\n");
        }
        else
        {
            printf("La fecha 2 es anterior.\n");
        }
    }
    else
    {
        printf("Ingreso un formato invalido de fecha, cerrando el programa.\n");
    }
}

int main()
{
    // fecha 1 formato aammdd
    // fecha 2 formato ddmmaa
    fecha_anterior(241125, 251024);
    return 0;
}