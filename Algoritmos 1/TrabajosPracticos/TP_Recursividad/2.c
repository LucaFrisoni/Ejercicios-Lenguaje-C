// 2) Desarrollar un programa que calcule y muestre por pantalla los primeros N términos de la sucesión de Fibonacci en forma recursiva.
#include <stdio.h>

int fibonacci(int n)
{
    if (n <= 1)
    {
        return n;
    }

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main()
{
    int terminos;

    printf("Ingrese la cantidad de términos de Fibonacci a mostrar: ");
    scanf("%d", &terminos);

    printf("Los primeros %d términos de Fibonacci son:\n", terminos);
    for (int i = 0; i < terminos; i++)
    {
        printf("%d ", fibonacci(i));
    }
    printf("\n");

    return 0;
}