// Solicitar un número entero positivo al usuario y calcular su factorial. En el caso de
// ingresar un número negativo mostrar un mensaje que diga “no se puede calcular el factorial del número ingresado”.
// Recordar que por definición factorial(0) = 1 y factorial(1) = 1
// Utilizar el tipo de dato "long" para el resultado del calculo.
// Utilizar valores comprendidos entre 0 y 20 inclusives para las pruebas.
#include <stdio.h>

int main()
{
    int num_ingresado;
    long long resultado = 1;

    printf("Ingresa un numero entero positivo para calcular su factorial:");
    scanf("%i", &num_ingresado);
    int num = num_ingresado;

    if (num < 0)
    {
        printf("No se puede calcular el factorial del numero ingresado\n");
        return 0;
    }
    else
    {
        if (num == 0 || num == 1)
        {
            printf("El factorial de %i, es: 1\n", num);
            return 0;
        }
        else
        {
            for (num; num > 0; num--)
            {
                resultado *= num;
            }
            printf("El factorial de %i es : %lld\n", num_ingresado, resultado);
        }
    }

    return 0;
}