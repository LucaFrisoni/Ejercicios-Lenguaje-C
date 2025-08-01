// Escribir una función que dada una fecha en formato aaaammdd (número entero) la convierta en los parámetros numéricos aaaa, mm y dd. 
// Ejemplo: fecha: 20140321 -> dia=21 mes=3 año=2014
#include <stdio.h>

void formateador_fechas(int fecha, int *año, int *mes, int *dia)
{
    *año = fecha / 10000;
    *mes = (fecha / 100) % 100;
    *dia = fecha % 100;
}

int main()
{
    int fecha = 20250418;
    int año, mes, dia;

    formateador_fechas(fecha, &año, &mes, &dia);

    printf("Dia=%d, Mes=%d, Año=%d\n", dia, mes, año);

    return 0;
}