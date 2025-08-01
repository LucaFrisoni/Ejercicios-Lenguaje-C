

// bool validacion_n(int n)
// {
//     return n >= 0;
// }

// void entrada_numeros(int vector[], int tamaño, int *contador)
// {
//     int n = 1;
//     while (n != 0 && *contador < tamaño)
//     {
//         printf("Ingrese un número positivo para almacenarlo en el vector (0 para salir):\n");
//         scanf("%i", &n);
//         if (!validacion_n(n))
//         {
//             printf("\033[1;31mDebe ser un número positivo\033[0m\n\n");
//         }
//         else
//         {
//             if (n != 0)
//             {
//                 vector[*contador] = n;
//                 *contador += 1;
//             }
//         }
//     }
// }

// int valor_maximo(int vector[], int tamaño)
// {
//     int i;
//     int max = vector[0];
//     for (i = 1; i < tamaño; i++)
//     {
//         if (vector[i] > max)
//         {
//             max = vector[i];
//         }
//     }

//     return max;
// }

// void posiciones_maximo(int vector[], int tamaño, int max)
// {
//     int i;
//     int repeticiones = 0;

//     printf("\nEl valor máximo es: %d\n", max);
//     printf("Aparece en las posiciones:\n");

//     for (i = 0; i < tamaño; i++)
//     {
//         if (vector[i] == max)
//         {
//             printf(" - Posición %d\n", i + 1); // sumamos 1 para que el usuario vea desde la posición 1
//             repeticiones++;
//         }
//     }

//     printf("Cantidad de veces que aparece: %d\n", repeticiones);
// }

// int main()
// {
//     int vector[MAX];
//     int contador = 0;

//     entrada_numeros(vector, MAX, &contador);
//     int max = valor_maximo(vector, contador);
//     posiciones_maximo(vector, contador, max);

//     printf("\nCerrando programa.");
//     return 0;
// }
// 5) Cargar una serie de números reales positivos en un vector. No se conoce la cantidad exacta de datos, pero se sabe que no superan los 100.
// La serie finaliza cuando se ingresa cero. Informar el valor máximo, la cantidad de veces que aparece y la/s posición/es que ocupa.
#include <stdio.h>
#include <stdbool.h>
#define MAX 100

void entrada_num(float *num)
{
    printf("Ingrese un numero real positivo para cargarlo en el vector(0 para salir)\n");
    scanf("%f", num);
}

bool validacion(float num)
{
    return num >= 0;
}

void cargando_num(float *num, float vector[], int *ml)
{
    int i = 0;
    while (*num != 0)
    {
        entrada_num(num);
        if (!validacion(*num))
        {
            printf("El numero debe ser positivo o 0 para salir\n");
        }

        if (*num != 0)
        {
            vector[i] = *num;
            i++;
            *ml += 1;
        }
    }
    printf("Finalizando la carga de datos..\n");
}

void valorMax_repeticion(float vector[], int ml, float *valor_max, int *repeticion)
{
    int i;
    for (i = 1; i < ml; i++)
    {
        if (vector[i] == *valor_max)
        {
            *repeticion += 1;
        }
        if (vector[i] > *valor_max)
        {
            *valor_max = vector[i];
            *repeticion = 1;
        }
        }
    printf("El valor maximo es %f y se repite %d veces\n", *valor_max, *repeticion);
}

void posiciones(float vector[], int ml, float valor_max)
{
    int i;
    for (i = 0; i < ml; i++)
    {
        if (vector[i] == valor_max)
        {
            printf("Ocupa la posicion %d\n", i);
        }
    }
}

void mostrando_resultados(float vector[], int ml)
{
    float valor_max = vector[0];
    int repeticion = 1;
    valorMax_repeticion(vector, ml, &valor_max, &repeticion);
    posiciones(vector, ml, valor_max);
}

int main()
{
    int ml = 0;
    float vector[MAX];
    float num = 1;
    cargando_num(&num, vector, &ml);
    mostrando_resultados(vector, ml);
    return 0;
}