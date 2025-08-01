// 8) Leer un archivo de caracteres que representa un texto formado por oraciones terminadas en punto.
// Calcular la cantidad de monosílabos que hay en el texto, la longitud promedio de las palabras y la cantidad de palabras.
#include <stdio.h>
#include <stdbool.h>

void mostrando_resultados(FILE *archivo)
{
    int cantidad_palabras = 0;
    int cantidad_monosilabos = 0;
    int suma_longitudes = 0;

    int longitud_actual = 0;
    char c;

    while ((c = fgetc(archivo)) != EOF)
    {
        if (es_letra(c))
        {
            longitud_actual++;
        }
        else
        {
            if (longitud_actual > 0)
            {
                cantidad_palabras++;
                suma_longitudes += longitud_actual;

                if (longitud_actual == 1)
                {
                    cantidad_monosilabos++;
                }

                longitud_actual = 0;
            }
        }
    }

    printf("Cantidad total de palabras: %d\n", cantidad_palabras);
    printf("Cantidad de monosílabos: %d\n", cantidad_monosilabos);

    if (cantidad_palabras > 0)
    {
        float promedio = (float)suma_longitudes / cantidad_palabras;
        printf("Longitud promedio de las palabras: %.2f\n", promedio);
    }
    else
    {
        printf("No se encontraron palabras.\n");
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
        mostrando_resultados(archivo);
        fclose(archivo);
    }
    return 0;
}