// 1) Escribir un programa el cual reserve memoria dinámica para almacenar un
// número entero (int), le solicite al usuario el ingreso de un número y se asigna
// dicho valor en la memoria reservada, luego mostrar dicho valor por pantalla
// Liberar la memoria reservada al finalizar el programa.
#include <stdio.h>
#include <stdlib.h>

int *crear_numero_dinamico(int num)
{
    int *numero_dinamico;

    numero_dinamico = malloc(sizeof(int));
    if (numero_dinamico != NULL)
    {
        *numero_dinamico = num;
    }
    else
    {
        printf("Error no se pudo asignar memoria\n");
    }

    return numero_dinamico;
}

void ingreso_numeros(int *num)
{
    printf("Ingrese un numero para guardarlo dinamicamente:\n");
    scanf("%d", num);
}

void mostrar_numero_dinamico(int num)
{
    int *numero_dinamico = crear_numero_dinamico(num);
    if (numero_dinamico != NULL)
    {
        printf("El numero guardado dinamicamente es el %d\n", *numero_dinamico);
        free(numero_dinamico);
    }
}
int main()
{
    int num = 0;
    ingreso_numeros(&num);
    mostrar_numero_dinamico(num);
    return 0;
}