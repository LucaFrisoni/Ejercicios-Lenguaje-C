// 2) Escribir un programa el cual reserve memoria dinámica para almacenar una
// cierta cantidad de números enteros (n * int), este valor n debe ser ingresado por
// el usuario. Luego solicitarle que ingresé n valores enteros ingresados de a uno y
// almacenarlos en la memoria previamente reservada. Mostrar luego todos los
// valores ingresados. Liberar la memoria reservada al finalizar el programa.
#include <stdio.h>
#include <stdlib.h>

int *crear_numeros_dinamico(int n)
{
    int *numero_dinamico;

    numero_dinamico = malloc(n * sizeof(int));
    if (numero_dinamico == NULL)
    {
        printf("Error no se pudo asignar memoria\n");
    }
    return numero_dinamico;
}

void ingreso_n(int *n)
{
    printf("Ingrese un n para guardarlos dinamicamente:\n");
    scanf("%d", n);
}

void ingreso_numeros(int *memo_numeros_dinamicos, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("Ingrese el numero %d a guardar:\n", i + 1);
        scanf("%d", &memo_numeros_dinamicos[i]);
    }
}

void mostrar_numeros_dinamico(int *memo_numeros_dinamicos, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("Numero #%d => %d\n", i + 1, memo_numeros_dinamicos[i]);
    }
    free(memo_numeros_dinamicos);
}

int main()
{
    int n = 0;
    ingreso_n(&n);
    int *memo_numeros_dinamicos = crear_numeros_dinamico(n);
    ingreso_numeros(memo_numeros_dinamicos, n);
    mostrar_numeros_dinamico(memo_numeros_dinamicos, n);
    return 0;
}