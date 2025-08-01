// 6) Implementar una función que retorna un puntero a un struct del tipo
// t_alumno (ver anexo), el cual apunta a un bloque de memoria dinámica,
// respetando la siguiente declaración. En caso de no poder reservar la memoria,
// retornar NULL.
// t_alumno* crear_alumno();
#include <stdio.h>
#include <stdlib.h>
typedef struct
{
    int padron;
    char nombre[30];
    char apellido[30];
} t_alumno;

t_alumno *crear_alumno_dinamico()
{
    t_alumno *memo_alumno_dinamico;
    memo_alumno_dinamico = malloc(sizeof(t_alumno));
    if (memo_alumno_dinamico)
    {
        return memo_alumno_dinamico;
    }
    else
    {
        return NULL;
    }
}

int main()
{
    return 0;
}