// 1) Dado un número n entero positivo y un listado de n números reales, almacenar los números en un vector según el orden de entrada.
// Informar el contenido del vector indicando la posición ocupada por cada número a partir de la primera posición. (1 <= n <= 100)
// #include <stdio.h>

void entrada_tamañoV_(int *n)
{
    printf("Ingrese un n positivo indicando el tamaño del vector:\n");
    scanf("%d", n);
    if (*n <= 0 || *n > 100)
    {
        printf("n debe ser positivo y menor o igual a 100\n");
        entrada_tamañoV_(n);
    }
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

void imprimiendo_V(int vector[], int tamaño)
{
    int i = 0;

    for (i; i < tamaño; i++)
    {
        printf("En la posicion %d se encuentra el número: %d\n", i + 1, vector[i]);
    }
}

int main()
{
    int n = 0;
    entrada_tamañoV_(&n);
    int vector[n];
    entrada_num(vector, n);
    imprimiendo_V(vector, n);
    printf("Cerrando programa.");
    return 0;
}
