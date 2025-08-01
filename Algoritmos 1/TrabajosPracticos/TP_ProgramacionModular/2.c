// 2) Generar los n (valor ingresado por el usuario) primeros números naturales e informar por pantalla un listado de cada número generado
//  junto con el factorial correspondiente. Utilizar una función que dado un número devuelva su factorial.
// Validar que el número ingresado sea entero positivo,
// caso contrario se le debe indicar al usuario que el número es incorrecto y se le solicita el ingreso nuevamente.
// Ejemplo:
// n = 6
// EL factorial de 1 es 1
// EL factorial de 2 es 2
// EL factorial de 3 es 6
// EL factorial de 4 es 24
// EL factorial de 5 es 120
// EL factorial de 6 es 720
#include <stdio.h>

void calculando_factorial(unsigned int n)
{
    unsigned int resultado = 1;

    unsigned int i = n;
    for (i; i > 1; i--)
    {
        resultado *= i;
    }
    printf("El factorial de %u es :%u\n", n, resultado);
}

void entrada_datos()
{
    unsigned int n = 0;
    printf("Ingrese un n para ver todos los factoriales hasta n:");
    scanf("%u", &n);
    if (n < 0)
    {
        printf("Estamos calculando factoriales, el numero debe de ser positivo.\n");
        entrada_datos();
    }
    else
    {
        unsigned int i = 1;
        for (i; i <= n; i++)
        {
            calculando_factorial(i);
        }
    }
}

int main()
{
    entrada_datos();
    printf("Cerrando el programa.");
    return 0;
}