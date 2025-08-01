// Escribir un programa modular (compuesto por funciones), en donde se le solicita al usuario un número natural positivo entre 1 y 20.
// En el caso que el número ingresado este fuera de rango indicarle al usuario y solicitarlo nuevamente, hasta que esté dentro del rango pedido.
// Luego si el numero ingresado es primo se pide mostrar como resultado  el factorial del mismo, en el caso que no sea primo se pide mostrar como resultado
// la suma n-ésima parcial del número usando la siguiente formula  (n*(n+1))/2.
// La obtención del dato por parte del usuario debe realizarse a través de una función que opere con pasaje de parámetros por referencia.
#include <stdio.h>
#include <stdbool.h>

bool verificacion(unsigned int *num_verificado)
{
    // Desreferencio el puntero, asi que accedo al valor de num
    return *num_verificado >= 1 && *num_verificado <= 20;
};

void entrada_datos(unsigned int *numero)
{

    printf("Ingrese un numero natural entre 1 y 20:");
    scanf("%u", numero);
    // Verifico si el numero esta dentro del rango, sino cumple la verificacion devuelve false y vuelve a pedir la entrada del numero
    if (!verificacion(numero))
    {
        entrada_datos(numero);
    };
};

bool es_primo(unsigned int n)
{
    bool esPrimo = true;

    for (unsigned int i = 2; i <= n/2 && esPrimo; i++)
    {
        if (n % i == 0)
        {
            esPrimo = false;
        }
    }

    return n > 1 && esPrimo;

}

void calculando_factorial(unsigned int n)
{
    unsigned int resultado = 1;

    unsigned int i = n;
    for (i; i > 1; i--)
    {
        resultado *= i;
    }
    printf("El factorial de %u es : %u\n", n, resultado);
}

void mostrando_resultado(unsigned int *numero)
{
    // Desreferencio el puntero y accedo a su valor, no modifico el valor original si modifico valornum
    unsigned int valornum = *numero;

    if (es_primo(valornum))
    {
        printf("Es un numero primo\n");
        calculando_factorial(valornum);
    }
    else
    {
        printf("No es un numero primo\n");
        unsigned int suma_parcial = (valornum * (valornum + 1)) / 2;
        printf("La suma parcial del numero %u es:%u", valornum, suma_parcial);
    }
}

int main()
{
    unsigned int num = 0;
    entrada_datos(&num);
    mostrando_resultado(&num);
    return 0;
}