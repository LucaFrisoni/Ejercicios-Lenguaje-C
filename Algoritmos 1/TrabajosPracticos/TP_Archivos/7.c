// 7) Leer un archivo de caracteres que representa un texto formado por oraciones terminadas en punto.
//  Copiarlo en otro archivo eliminando los espacios superfluos.
#include <stdio.h>
#include <stdbool.h>

void nuevo_archivo(FILE *archivo)
{
    FILE *nuevo_archivo = fopen("ruta_archivo2.txt", "w");
    if (nuevo_archivo == NULL)
    {
        printf("No se pudo crear el archivo nuevo\n");
        return;
    }

    bool espacio_previo = false;

    char caracter = fgetc(archivo);

    while (caracter != EOF)
    {
        if (caracter == ' ')
        {
            if (!espacio_previo)
            {
                fputc(' ', nuevo_archivo);
                espacio_previo = true;
            }
        }
        else if (caracter == '.' && espacio_previo)
        {
            // eliminar el espacio antes del punto
            fseek(nuevo_archivo, -1, SEEK_CUR); // retrocede una posición
            fputc('.', nuevo_archivo);          // escribe el punto
            espacio_previo = false;
        }
        else
        {
            fputc(caracter, nuevo_archivo);
            espacio_previo = false;
        }

        caracter = fgetc(archivo); 
    }

    fclose(nuevo_archivo);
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

        nuevo_archivo(archivo);
        fclose(archivo);
    }
    return 0;
}