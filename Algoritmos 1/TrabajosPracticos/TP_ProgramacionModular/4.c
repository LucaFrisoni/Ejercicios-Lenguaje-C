// Dada una fecha en formato aaaammdd, verificar si es correcta.
// Si lo es, informarla según “dd de cccc de aaaa”.
// Si no lo es, mostrar un mensaje de error acorde.
// cccc es la cadena de caracteres correspondiente al mes mm.
// Ejemplo 1:
// fecha = 19910123
// “23 de enero de 1991”
// Ejemplo 2:
// fecha = 19910231
// “error fecha inválida”
#include <stdio.h>
#include <stdbool.h>

bool validacion(unsigned int dia, unsigned int mes)
{
    if (mes < 1 || mes > 12)
        return false;

    if (dia < 1)
        return false;

    if (mes == 2)
    {
        if (dia > 28) // No consideramos año bisiesto aquí
            return false;
    }
    else if (mes == 4 || mes == 6 || mes == 9 || mes == 11)
    {
        if (dia > 30)
            return false;
    }
    else
    {
        if (dia > 31)
            return false;
    }

    return true;
}

const char *nombre_mes(unsigned int mes)
{
    switch (mes)
    {
    case 1:
        return "Enero";
    case 2:
        return "Febrero";
    case 3:
        return "Marzo";
    case 4:
        return "Abril";
    case 5:
        return "Mayo";
    case 6:
        return "Junio";
    case 7:
        return "Julio";
    case 8:
        return "Agosto";
    case 9:
        return "Septiembre";
    case 10:
        return "Octubre";
    case 11:
        return "Noviembre";
    case 12:
        return "Diciembre";
    default:
        return "Mes inválido";
    }
}

int conversor_fechas(unsigned int fecha)
{
    unsigned int dia, mes, año;

    dia = fecha % 100;
    fecha = fecha / 100;
    mes = fecha % 100;
    fecha = fecha / 100;
    año = fecha;
    if (validacion(dia, mes))
    {
        printf("%u de %s de %u", dia, nombre_mes(mes), año);
    }
    else
    {
        printf("error fecha inválida");
    }
}

int main()
{
    conversor_fechas(18740131);
    return 0;
}