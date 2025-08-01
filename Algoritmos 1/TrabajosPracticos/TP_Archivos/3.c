// Dado un archivo de números enteros entre 0 y 255, imprimir los caracteres correspondientes según el código ASCII.
#include <stdio.h>

void mostrar_archivo(FILE *archivo)
{
    int num;
    while (!feof(archivo))
    {
        if (fscanf(archivo, "%d", &num) == 1)
        {
            // Imprimir un numero en C como caracter, lo interpreta como codigo ASCII
            printf("%c\n", num);
        }
    }
    return;
}

int main()
{
    FILE *archivo;
    archivo = fopen("3.txt", "r");
    if (archivo == NULL)
    {
        printf("No se pudo abrir el archivo\n");
    }
    else
    {
        mostrar_archivo(archivo);
        fclose(archivo);
    }

    return 0;
}