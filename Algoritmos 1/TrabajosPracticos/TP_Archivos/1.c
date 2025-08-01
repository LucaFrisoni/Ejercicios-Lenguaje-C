// 1) Dado un archivo de números enteros mayores o iguales que 0,
//  generar otro archivo que almacene los factoriales de cada número del registro correspondiente del archivo de entrada.
#include <stdio.h>

int calculando_factorial(int n)
{
    int resultado = 1;

    int i = n;
    for (i; i > 1; i--)
    {
        resultado *= i;
    }
    return resultado;
}

void generar_archivo_factorial(FILE *archivo)
{
    FILE *archivo_factorial;
    archivo_factorial = fopen("factoriales.txt", "w");
    if (archivo_factorial == NULL)
    {
        printf("No se pudo crear el archivo factoriales.txt\n");
        return;
    }

    int num;
    fscanf(archivo, "%d", &num);
    while (!feof(archivo))
    {
        int factorial = calculando_factorial(num);
        fprintf(archivo_factorial, "El factorial de %d es =>%d\n", num, factorial);
        fscanf(archivo, "%d", &num);
    }
    fclose(archivo_factorial);
}

int main()
{
    FILE *archivo;
    archivo = fopen("1.txt", "r");
    if (archivo == NULL)
    {
        printf("No se pudo abrir el archivo\n");
    }
    else
    {
        generar_archivo_factorial(archivo);
        fclose(archivo);
    }

    return 0;
}