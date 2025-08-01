// 2) Dado un archivo de números enteros, generar otro archivo que contenga aquellos que son primos en el primero.
#include <stdio.h>
#include <stdbool.h>

bool calculando_primo(int n)
{
    bool es_primo = true;
    if (n < 2)
    {
        es_primo = false;
    }

    int iterador = 2;

    while (iterador <= n / 2 && es_primo)
    {
        if (n % iterador == 0)
        {
            es_primo = false; // si tiene algún divisor, no es primo
        }
        iterador++;
    }

    return es_primo; // si no se encontró divisor, es primo
}

void generar_archivo_primo(FILE *archivo)
{
    int num;
    FILE *archivo_primo;
    archivo_primo = fopen("primos.txt", "w");
    if (archivo_primo == NULL)
    {
        printf("No se pudo crear el archivo de salida\n");
        return;
    }
    fprintf(archivo_primo, "%s\n", "Los numeros primos son:");
    while (!feof(archivo))
    {
        if (fscanf(archivo, "%d", &num) == 1)
        {
            if (calculando_primo(num) == 1)
            {
                fprintf(archivo_primo, "%d\n", num);
            }
        }
    }
    fclose(archivo_primo);
}

int main()
{
    FILE *archivo;
    archivo = fopen("2.txt", "r");
    if (archivo == NULL)
    {
        printf("No se pudo abrir el archivo\n");
    }
    else
    {
        generar_archivo_primo(archivo);
        fclose(archivo);
    }

    return 0;
}