// 5. Escribir una función para validar una nueva clave de acceso.
// La función deberá recibir una cadena de caracteres, que contendrá la clave
// candidata, que ya fue ingresada previamente por el usuario.
// Devolverá true o false, dependiendo de si cumple o no, con las siguientes
// condiciones:
// - La clave debe estar formada únicamente por, entre 6 y 12 caracteres
// numéricos
// - La cantidad de dígitos pares debe ser mayor a la de los impares.
// A los sumo debe recorrer una vez la cadena.
// Evite realizar ciclos innecesarios.
// Compruebe el correcto funcionamiento, incluyendo los siguientes casos de
// prueba:
// validar("j20893") devuevle false
// validar("20893a") devuevle false
// validar("208X930") devuevle false
// validar("20201") devuelve false
// validar("23445776") devuelve false
// validar("089010") devuelve true
// validar("02784532132567") devuelve false
// validar("027845320011") devuelve true
#include <stdio.h>
#include <stdbool.h>
#include <string.h>

void entrada_contra(char contraseña[])
{
    printf("Ingrese la contraseña:");
    fgets(contraseña, 20, stdin);
    contraseña[strcspn(contraseña, "\n")] = '\0';
}

bool validacion_contra(char contraseña[])
{
    bool valida = true;
    int i;
    int par = 0;
    int impar = 0;
    int longitud = strlen(contraseña);

    if (longitud < 7 || longitud > 13)
    {
        valida = false;
    }
    for (i = 0; i < longitud - 1; i++)
    {
        // Si encuentra un caracter no numero
        if (contraseña[i] < '0' || contraseña[i] > '9')
        {
            valida = false;
        }

        if (contraseña[i] >= '0' && contraseña[i] <= '9')
        {
            int numero = contraseña[i] - '0';
            if (numero % 2 == 0)
            {
                par++;
            }
            else
            {
                impar++;
            }
        }
    }

    if (par < impar)
    {
        valida = false;
    }

    return valida;
}

int main()
{
    char contraseña[20];
    entrada_contra(contraseña);
    if (validacion_contra(contraseña) == 1)
    {
        printf("Acceso permitido");
    }
    else
    {
        printf("Acceso denegado.");
    }

    return 0;
}