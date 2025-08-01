// Dados dos archivos de números enteros de 5 dígitos ordenados en forma creciente,
// generar un archivo que contenga todos los números, ordenado de igual forma. No hay números repetidos.
#include <stdio.h>

void nuevo_archivo_ordenado(FILE *archivo1, FILE *archivo2)
{
    FILE *nuevo_archivo = fopen("num_ordenado.txt", "w");
    if (nuevo_archivo == NULL)
    {
        printf("No se pudo crear el archivo de salida\n");
        return;
    }

    int num1, num2;
    int hay_num1 = fscanf(archivo1, "%d", &num1);
    int hay_num2 = fscanf(archivo2, "%d", &num2);

    // Mientras haya números en ambos archivos
    while (hay_num1 == 1 && hay_num2 == 1)
    {
        if (num1 < num2)
        {
            fprintf(nuevo_archivo, "%d\n", num1);
            hay_num1 = fscanf(archivo1, "%d", &num1);
        }
        else
        {
            fprintf(nuevo_archivo, "%d\n", num2);
            hay_num2 = fscanf(archivo2, "%d", &num2);
        }
    }

    // Si quedan números en archivo1
    while (hay_num1 == 1)
    {
        fprintf(nuevo_archivo, "%d\n", num1);
        hay_num1 = fscanf(archivo1, "%d", &num1);
    }

    // Si quedan números en archivo2
    while (hay_num2 == 1)
    {
        fprintf(nuevo_archivo, "%d\n", num2);
        hay_num2 = fscanf(archivo2, "%d", &num2);
    }

    fclose(nuevo_archivo);
}

int main()
{
    FILE *archivo1;
    archivo1 = fopen("4_1.txt", "r");
    FILE *archivo2;
    archivo2 = fopen("4_2.txt", "r");

    if (archivo1 == NULL || archivo2 == NULL)
    {
        printf("No se pudieron abrir los archivos\n");
    }
    else
    {
        nuevo_archivo_ordenado(archivo1, archivo2);
        fclose(archivo1);
        fclose(archivo2);
    }
    return 0;
}