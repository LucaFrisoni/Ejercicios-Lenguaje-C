// 2) Escribir una función que dado un número entero, devuelva un valor booleano que indique si dicho número es primo o no.
//  Antes de plantear una solución ten presente las siguientes preguntas.
// a) Con sólo encontrar un divisor del número a evaluar distinto a uno y a sí mismo, ya puedo afi rmar que el número no es primo.
// ¿Tiene sentido seguir evaluando más divisores?
// b) Teniendo en cuenta que todo número par a excepción del 2, no es primo,
//  ¿Tiene sentido seguir en un ciclo, si al calcular el resto de la división del número a evaluar por 2, el resultado es cero?
// c) Puedo encontrar un divisor del número a evaluar que sea mayor al número a evaluar dividido 2?
#include <stdio.h>
#include <stdbool.h>

bool es_primo(long long n)
{
    // Los menores a 2 no son primos
    if (n < 2)
    {
        return false;
    }

    long long iterador = 2;
    for (iterador; iterador <= n / 2; iterador++)
    {
        if (n % iterador == 0)
        {
            return false; // si tiene algún divisor, no es primo
        }
    }

    return true; // si no se encontró divisor, es primo
}
int main()
{
    if (es_primo(104729) == 0)
    {
        printf("Es primo? False");
    }
    else
    {
        printf("Es primo? True");
    }

    return 0;
}