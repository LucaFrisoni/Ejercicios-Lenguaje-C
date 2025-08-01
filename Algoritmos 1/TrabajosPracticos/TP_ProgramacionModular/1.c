// 1) Escribir un programa donde el usuario ingrese una secuencia de números terminada en cero y se le informe la cantidad de múltiplos de 2, 3, 5 y 7.
//  Utilizar una función que dados dos números como parámetros por valor devuelve un valor boolean que indique si el primero es o no múltiplo del segundo.
// Ejemplo:
// Números ingresados: 35, 20, 14, 21, 2
// múltiplos de 2: 3
// múltiplos de 3: 3
// múltiplos de 5: 2
// múltiplos de 7: 3
#include <stdio.h>
#include <stdbool.h>

void multiplos(int *m2, int *m3, int *m5, int *m7, int numero)
{
    if (numero % 2 == 0)
    {
        *m2 += 1;
    }
    if (numero % 3 == 0)
    {
        *m3 += 1;
    }
    if (numero % 5 == 0)
    {
        *m5 += 1;
    }
    if (numero % 7 == 0)
    {
        *m7 += 1;
    }
}

void mostrando_resultados(int *m2, int *m3, int *m5, int *m7)
{
    printf("Los multiplos de 2 son:%i\n", *m2);
    printf("Los multiplos de 3 son:%i\n", *m3);
    printf("Los multiplos de 5 son:%i\n", *m5);
    printf("Los multiplos de 7 son:%i\n", *m7);
}

void entrada_datos(int *m2, int *m3, int *m5, int *m7)
{
    int num_ingresado = 0;
    printf("Ingrese numeros para ver cuantos son multiplos de 2,3,5 y 7(0 paraterminar):\n");
    scanf("%i", &num_ingresado);
    if (num_ingresado != 0)
    {
        // Evaluamos cuales son los multiplos del numero y volvemos a llamar a la funcion para que agrege otro numero o finalice el programa
        multiplos(m2, m3, m5, m7, num_ingresado);
        entrada_datos(m2, m3, m5, m7);
    }
    else
    {
        mostrando_resultados(m2, m3, m5, m7);
    }
}

bool boolean_multiplos()
{
    int num1 = 0;
    int num2 = 0;
    printf("Ahora ingrese dos numeros para ver si el primero es multiplo del segundo\n");
    printf("Numero 1:");
    scanf("%i", &num1);
    printf("Numero 2:");
    scanf("%i", &num2);
    return num2 % num1 == 0;
}

void mostrando_resultados2()
{
    if (boolean_multiplos())
    {
        printf("Es multiplo");
    }
    else
    {
        printf("No es multiplo");
    }
}

int main()
{
    int multiplos_2 = 0;
    int multiplos_3 = 0;
    int multiplos_5 = 0;
    int multiplos_7 = 0;
    entrada_datos(&multiplos_2, &multiplos_3, &multiplos_5, &multiplos_7);
    mostrando_resultados2();
    printf("\nCerrando programa.");
    return 0;
}