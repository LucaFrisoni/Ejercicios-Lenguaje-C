// 1) Dada una matriz de 3x4, escribir un programa que permita cargar sus datos y luego mostrarlos.
#include <stdio.h>

void entrada_num(int matriz[3][4], int filas, int columnas)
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

void imprimiendo_M(int matriz[3][4], int filas,int columnas)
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

int main()
{
    int matriz[3][4];
    entrada_num(matriz, 3, 4);
    imprimiendo_M(matriz, 3, 4);
    return 0;
}