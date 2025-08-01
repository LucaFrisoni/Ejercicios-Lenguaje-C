// Escribir un programa modular que dada una matriz del tipo descrito a continuación, muestre el menor número que aparece y
// cuantas veces aparece dicho número en la matriz.
// #define CANT_FILAS 3 #define CANT_COLS 3 typedef int matriz_t[CANT_FILAS][CANT_COLS];
// Ejemplo:
// El menor número es 5 y aparece 3 veces.
#include <stdio.h>
#define CANT_FILAS 3
#define CANT_COLS 3
typedef int matriz_t[CANT_FILAS][CANT_COLS];

void entrada_num(int matriz[CANT_FILAS][CANT_COLS], int filas, int columnas)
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

void imprimiendo_M(int matriz[CANT_FILAS][CANT_COLS], int filas, int columnas)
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

void menorn_M(int matriz[CANT_FILAS][CANT_COLS], int filas, int columnas)
{
    int i, j;
    int menor = matriz[0][0];
    int repeticion = 1;
    for (i = 0; i < filas; i++)
    {
        for (j = 0; j < columnas; j++)
        {
            if (matriz[i][j] < menor)
            {
                menor = matriz[i][j];
                repeticion = 1;
            }
            if (matriz[i][j] == menor && (i != 0 && j != 0))
            {
                repeticion += 1;
            }
        }
    }
    printf("-El menor numero es %d y aparece %d veces", menor, repeticion);
}

int main()
{
    matriz_t matriz;
    entrada_num(matriz, CANT_FILAS, CANT_COLS);
    imprimiendo_M(matriz, CANT_FILAS, CANT_COLS);
    menorn_M(matriz, CANT_FILAS, CANT_COLS);
    return 0;
}