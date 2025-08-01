// 2) Dada una matriz cuadrada de 5x5 cargada por el usuario con números enteros, escribir un programa modular que muestre:
// a) Todos los elementos de la matriz.
// b) La suma de todos los elementos de la matriz.
// c) La suma de la diagonal principal.
// d) La suma de la diagonal secundaria.
// e) La suma de los elementos del triángulo superior.
// f) La suma de los elementos del triángulo inferior.
// g) Si es una matriz diagonal (todos los elementos por fuera de la diagonal principal son igual a cero)
// Cada módulo debe optimizar la cantidad de iteraciones a realizar.
#include <stdio.h>

void entrada_num(int matriz[5][5], int filas, int columnas)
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

void imprimiendo_M(int matriz[5][5], int filas, int columnas)
{
    int i, j;
    printf("-----Imprimiendo Matriz-----\n");
    for (i = 0; i < filas; i++)
    {
        for (j = 0; j < columnas; j++)
        {
            printf("   Posicion[%d][%d]:%d\n", i, j, matriz[i][j]);
        }
    }
}

void sumando_M(int matriz[5][5], int filas, int columnas)
{
    int i, j;
    int suma = 0;
    for (i = 0; i < filas; i++)
    {
        for (j = 0; j < columnas; j++)
        {
            suma += matriz[i][j];
        }
    }
    printf("-Suma de los elementos de la matriz:%d\n", suma);
}

void sumando_diagonalPrincipal_M(int matriz[5][5], int filas, int columnas)
{
    int i, j;
    int diagonal_principal = 0;
    for (i = 0; i < filas; i++)
    {
        for (j = 0; j < columnas; j++)
        {
            if (i == j)
            {
                diagonal_principal += matriz[i][j];
            }
        }
    }
    printf("-Suma diagonal principal de la matriz:%d\n", diagonal_principal);
}

void sumando_diagonalSecundaria_M(int matriz[5][5], int filas, int columnas)
{
    int i, j;
    int diagonal_secundaria = 0;
    for (i = 0; i < filas; i++)
    {
        for (j = 0; j < columnas; j++)
        {
            if (i + j == columnas - 1)
            {
                diagonal_secundaria += matriz[i][j];
            }
        }
    }
    printf("-Suma diagonal secundaria de la matriz:%d\n", diagonal_secundaria);
}

void sumando_trianguloSuperior_M(int matriz[5][5], int filas, int columnas)
{
    int i, j;
    int triangulo_superior = 0;
    for (i = 0; i < filas; i++)
    {
        for (j = 0; j < columnas; j++)
        {
            if (j > i)
            {
                triangulo_superior += matriz[i][j];
            }
        }
    }
    printf("-Suma triangulo superior de la matriz:%d\n", triangulo_superior);
}

void sumando_trianguloInferior_M(int matriz[5][5], int filas, int columnas)
{
    int i, j;
    int triangulo_inferior = 0;
    for (i = 0; i < filas; i++)
    {
        for (j = 0; j < columnas; j++)
        {
            if (j < i)
            {
                triangulo_inferior += matriz[i][j];
            }
        }
    }
    printf("-Suma triangulo inferior de la matriz:%d\n", triangulo_inferior);
}

int main()
{
    int matriz[5][5];
    entrada_num(matriz, 5, 5);
    imprimiendo_M(matriz, 5, 5);
    sumando_M(matriz, 5, 5);
    sumando_diagonalPrincipal_M(matriz, 5, 5);
    sumando_diagonalSecundaria_M(matriz, 5, 5);
    sumando_trianguloSuperior_M(matriz, 5, 5);
    sumando_trianguloInferior_M(matriz, 5, 5);
    return 0;
}