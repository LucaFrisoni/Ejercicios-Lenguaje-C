// Se pide:
// a)
// Escribir un programa modular (compuesto por funciones) en donde el usuario deba cargar una matriz de números reales, de n x m.
// Las dimensiones se le solicitarán al usuario al inicio, validar que estén dentro del rango [1-10].

// Luego de la carga de la matriz el programa debe completar un vector de dimensión n para que en cada posición i del mismo se almacene el elemento
// mínimo de cada fila i de la matriz.
// Por ultimo se debe mostrar el promedio de los elementos de dicho vector.

// Considerar un máximo físico de 10, por lo que n y m deben ser menores o igual a dicho número.
#include <stdio.h>
#define MAX 10

void entrada_tamañoM(int *n, int *m)
{
    printf("Debe ingresar las dimensiones (n x m) de la matriz a cargar.\n");
    do
    {
        printf("Primero debe ingresar N (<= 10):\n");
        scanf("%d", n);

        if (*n <= 0 || *n > MAX)
        {
            printf("N debe ser positivo y menor o igual a %d\n", MAX);
        }
    } while (*n <= 0 || *n > MAX);

    do
    {
        printf("Ahora ingresar M (<= 10):\n");
        scanf("%d", m);

        if (*m <= 0 || *m > MAX)
        {
            printf("M debe ser positivo y menor o igual a %d\n", MAX);
        }
    } while (*m <= 0 || *m > MAX);
}

void entrada_num(int matriz[][MAX], int filas, int columnas)
{
    int i, j;
    int ingresoNum = 0;
    for (i = 0; i < filas; i++)
    {
        for (j = 0; j < columnas; j++)
        {
            printf("Ingrese el valor de la matriz[%d][%d]:\n", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
}

void creando_V(int matriz[][MAX], int filas, int columnas, int vector[])
{
    int i, j;
    for (i = 0; i < filas; i++)
    {
        int min = matriz[i][0];
        for (j = 0; j < columnas; j++)
        {

            if (matriz[i][j] < min)
            {
                min = matriz[i][j];
            }
        }
        vector[i] = min;
    }
}

void imprimiendo_V(int vector[], int tamaño)
{
    int i = 0;
    printf("---Vector con los valores minimos de cada fila---:\n");
    for (i; i < tamaño; i++)
    {
        printf("Posición %d: %d\n", i + 1, vector[i]);
    }
}

void promedio_V(int vector[], int tamaño)
{
    int i = 0;
    float promedio = 0;
    for (i; i < tamaño; i++)
    {
        promedio += vector[i];
    }
    printf("El promedio del vector con los valores minimos es: %.2f\n", promedio / (float)tamaño);
}

int main()
{
    int n = 0;
    int m = 0;
    // Creamos la matriz
    entrada_tamañoM(&n, &m);
    int matriz[MAX][MAX];
    // Completamos sus campos
    entrada_num(matriz, n, m);
    // Creamos el vector con los valores minimos
    int min_vector[n];
    creando_V(matriz, n, m, min_vector);
    // Imprimimos el vector
    imprimiendo_V(min_vector, n);
    // Imprimimos el promedio del vector
    promedio_V(min_vector, n);
    printf("Gracias, cerrando programa.");
    return 0;
}
