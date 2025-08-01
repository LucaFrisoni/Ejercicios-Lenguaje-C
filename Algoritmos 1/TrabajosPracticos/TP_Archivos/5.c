// 5) Dado un archivo de apellidos y nombres, generar otro archivo con los mismos datos ordenados alfabéticamente.
// Suponer que el archivo de entrada cabe en la memoria.
#include <stdio.h>
#include <stdbool.h>

void ord_apellido(char persona[10][100])
{
    int i, j;
    bool hubo_intercambio = true;
    i = 1;

    while (i < 10 && hubo_intercambio)
    {
        hubo_intercambio = false;
        for (j = 0; j < 10 - i; j++)
        {

            if (strcmp(persona[j], persona[j + 1]) > 0)
            {
                hubo_intercambio = true;
                char aux[100];
                strcpy(aux, persona[j]);
                strcpy(persona[j], persona[j + 1]);
                strcpy(persona[j + 1], aux);
            }
        }
        i++;
    }
}

void nuevo_archivo_ordenado(FILE *archivo)
{
    FILE *nuevo_archivo = fopen("num_ordenado.txt", "w");
    if (nuevo_archivo == NULL)
    {
        printf("No se pudo crear el archivo de salida\n");
        return;
    }
    // 1)Dejamos toda la informaion en un vector
    char personas[10][100];
    int i = 0;
    while (fgets(personas[i], sizeof(personas[i]), archivo) != NULL && i < 10)
    {
        i++;
    }
    // 2)Usamos un metodo de ordenamiento eficiente
    ord_apellido(personas);
    // 3)Escribimos el nuevo archivo
    int j;
    for (j = 0; j < i; j++)
    {
        fprintf(nuevo_archivo, "%s\n", personas[j]);
    }

    fclose(nuevo_archivo);
}

int main()
{
    FILE *archivo;
    archivo = fopen("ruta_al_archivo1.txt", "r");

    if (archivo == NULL)
    {
        printf("No se pudo abrir el archivo\n");
    }
    else
    {
        nuevo_archivo_ordenado(archivo);
        fclose(archivo);
    }
    return 0;
}