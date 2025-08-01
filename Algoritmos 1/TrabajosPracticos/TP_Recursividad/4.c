// 4) Desarrollar un programa que calcule y muestre por pantalla la división de 2 números mediante restas sucesivas en forma recursiva.
// Ambos números deben ser ingresados por el usuario.
#include <stdio.h>

void ingreso_numeros(int *dividendo, int *divisior)
{
    printf("Ingrese el dividendo:\n");
    scanf("%d", dividendo);
    getchar();
    printf("Ingrese el divisor:\n");
    scanf("%d", divisior);
    getchar();
}

void division_recursiva(int dividendo, int divisor, int *cociente)
{
    if (dividendo < divisor)
    {
        printf("La división da: %d y el resto es: %d\n", *cociente, dividendo);
        return;
    }
    *cociente += 1;

    return division_recursiva(dividendo - divisor, divisor, cociente);
}

int main()
{
    int dividendo = 0;
    int divisior = 0;
    int cociente = 0;
    ingreso_numeros(&dividendo, &divisior);
    division_recursiva(dividendo, divisior, &cociente);
    return 0;
}