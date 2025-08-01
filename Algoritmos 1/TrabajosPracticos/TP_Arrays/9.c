// 9) Dados 2 vectores a y b de longitudes n y m, el primero ordenado ascendente
// y el segundo ordenado descendente, crear un nuevo vector c de longitud n + m
// elementos intercalando los elementos de a y b de modo que c quede ordenado ascendente.
#include <stdio.h>
#define MAX 100

void entrada_tamañoV(int *n)
{
    do {
        printf("Ingrese un numero positivo indicando el tamaño del vector (<= 100):\n");
        scanf("%d", n);

        if (*n <= 0 || *n > MAX)
        {
            printf("El numero debe ser positivo y menor o igual a %d\n", MAX);
        }
    } while (*n <= 0 || *n > MAX);
}

void entrada_num(int vector[], int tamaño)
{
    int i = 0;
    int ingresoNum = 0;
    for (i; i < tamaño; i++)
    {
        printf("Ingrese un numero para almacenarlo en el vector:\n");
        scanf("%d", &ingresoNum);
        vector[i] = ingresoNum;
    }
}

void ordenando_V_asc(int vector[], int tamaño)
{
    printf("Ordenando ascendentemente..\n");
    int i, j;
    for (i = 0; i < tamaño - 1; i++)
    {
        for (j = 0; j < tamaño - i - 1; j++)
        {
            if (vector[j] > vector[j + 1])
            {
                // Intercambiamos los elementos
                int aux = vector[j];
                vector[j] = vector[j + 1];
                vector[j + 1] = aux;
            }
        }
    }
}

void ordenando_V_desc(int vector[], int tamaño)
{
    printf("Ordenando descendentemente..\n");
    int i, j;
    for (i = 0; i < tamaño - 1; i++)
    {
        for (j = 0; j < tamaño - i - 1; j++)
        {
            if (vector[j] < vector[j + 1])
            {
                // Intercambiamos los elementos
                int aux = vector[j];
                vector[j] = vector[j + 1];
                vector[j + 1] = aux;
            }
        }
    }
}

void creando_V_c(int a[], int b[], int c[], int n, int tamaño)
{
    int i = 0;
    int j = 0;
    printf("Creando c..\n");
    for (i; i < n; i++)
    {
        c[i] = a[i];
    }
    i = n;
    for (i; i < tamaño; i++, j++)
    {
        c[i] = b[j];
    }
}

void imprimiendo_V(int vector[], int tamaño)
{
    int i = 0;

    for (i; i < tamaño; i++)
    {
        printf("Posición %2d: %d\n", i + 1, vector[i]);
    }
}

int main()
{
    int n = 0;
    int m = 0;
    // Creamos el primer vector y lo ordenamos asc
    entrada_tamañoV(&n);
    int a[n];
    entrada_num(a, n);
    ordenando_V_asc(a, n);
    // Creamos el segundo vector y lo ordenamos desc
    entrada_tamañoV(&m);
    int b[m];
    entrada_num(b, m);
    ordenando_V_desc(b, m);
    // Creamos c y lo ordenamos asc
    int c[n + m];
    creando_V_c(a, b, c, n, n + m);
    ordenando_V_asc(c, n + m);
    imprimiendo_V(c, n + m);
    printf("Cerrando el programa.");
}