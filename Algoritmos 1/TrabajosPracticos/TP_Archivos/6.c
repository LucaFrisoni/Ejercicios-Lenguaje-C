// 6) Se tiene un archivo de números telefónicos cuyos registros son de la forma:
// Característica de localidad (4 dígitos)
// Característica central (3 dígitos)
// Número (4 dígitos)
// Dado un número que representa una característica de localidad, listar todos los números telefónicos con dicha característica.
// Suponer los siguientes casos:
// a) El archivo no cabe en la memoria y está desordenado.
// b) El archivo no cabe en la memoria y está ordenado según números
// telefónicos crecientes.
#include <stdio.h>

void listado_numeros(int caracteristica_localidad, FILE *archivo)
{
    int loc, cen, num;
    while (fscanf(archivo, "%4d%3d%4d", &loc, &cen, &num) == 3)
    {
        if (loc == caracteristica_localidad)
        {
        printf("%4d-%3d-%4d\n", loc, central, numero);
        }
        
    }
}

int main()
{
    FILE *archivo;
    archivo = fopen("ruta_archivo.txt", "r");
    if (archivo == NULL)
    {
        printf("No se pudo leer el archivo")
    }
    else
    {
        int caracteristica_localidad = 0112;
        listado_numeros(caracteristica_localidad, archivo);
        fclose(archivo);
    }

    return 0;
}