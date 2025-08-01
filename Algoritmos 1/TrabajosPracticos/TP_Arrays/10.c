// 10) Dado un vector a de longitud n y un elemento p del mismo tipo que los
// elementos del vector, buscar p en el vector a y devolver la posición que ocupa
// en caso de encontrarlo o una señal en caso contrario. Suponer que no hay
// repeticiones.
#include <stdio.h>
#define MAX 100

void entrada_tamañoV(int *n)
{
    do
    {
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

int entrada_p()
{
    int p = 0;
    printf("\nIngrese un numero para buscar su posicion dentro del vector:\n");
    scanf("%d", &p);
    return p;
}

int findIndex_V(int vector[], int tamaño, int p)
{
    int index = -1;
    int i = 0;
    for (i; i < tamaño; i++)
    {
        if (vector[i] == p)
        {
            index = i;
        }
        }
    return index;
}

int main()
{
    int n = 0;
    // creamos el vector a
    entrada_tamañoV(&n);
    int a[n];
    entrada_num(a, n);
    // pedimos p
    int p = entrada_p();
    // Hacemos un findIndex
    int index = findIndex_V(a, n, p);
    if (index == -1)
    {
        printf("%d no se encuentra en el vector\n", p);
    }
    else
    {
        printf("Index de %d: %d\n", p, index);
    }

    printf("Cerrando programa.\n");
    return 0;
}