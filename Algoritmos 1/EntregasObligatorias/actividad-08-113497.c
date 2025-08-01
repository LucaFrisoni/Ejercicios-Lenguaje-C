// Un supermercado posee un archivo denominado Stock.dat, cuyos registros contienen el código de producto (entero), rubro (25 caracteres), el nombre (30 caracteres) y el stock actual (entero).

// Dicho archivo no está ordenado y "no entra" en memoria en su totalidad.

// Se pide desarrollar un programa modular en lenguaje C que procese este archivo y permita:

// a) Desarrollar un modulo de carga de la información, la misma debe guardarse en el archivo Stock.dat.
// La carga finaliza cuando el usuario ingresa un código de producto igual a cero.

// b) Solicitar al usuario el ingreso de un rubro para luego generar una tabla llamada dat_rubro que contenga los productos pertenecientes al rubro ingresado (con la misma estructura del archivo).
// Asumir que esta tabla tendrá como máximo 200 registros, y que cabe en memoria.

// c) Mostrar por pantalla un listado de los productos cargados en la tabla del punto "a" cuyo stock sea superior al stock promedio de la tabla.

// d) A partir de la tabla, generar un archivo de texto con los códigos de productos que tengan un stock menor a 25 unidades.
#include <stdio.h>
#include <string.h>

#define MAX_TABLA 200

typedef struct
{
    int codigo;
    char rubro[25];
    char nombre[30];
    int stock;
} producto;

void obtener_rubro(char palabra[25])
{
    fgets(palabra, 25, stdin);
    fflush(stdin);
    palabra[strcspn(palabra, "\n")] = '\0';
}

void obtener_nombre(char palabra[30])
{
    fgets(palabra, 30, stdin);
    fflush(stdin);
    palabra[strcspn(palabra, "\n")] = '\0';
}

void modulo_carga()
{
    FILE *archivo = fopen("Stock.dat", "wb");
    if (archivo == NULL)
    {
        printf("No se pudo abrir el archivo\n");
        return;
    }

    producto model_producto;
    do
    {
        printf("Ingrese el código del producto (0 para salir):\n");
        scanf("%d", &model_producto.codigo);
        getchar(); // Limpia el '\n' del buffer

        if (model_producto.codigo != 0)
        {
            printf("Ingrese el rubro del producto:\n");
            obtener_rubro(model_producto.rubro);

            printf("Ingrese el nombre del producto:\n");
            obtener_nombre(model_producto.nombre);

            printf("Ingrese el stock actual:\n");
            scanf("%d", &model_producto.stock);
            getchar(); // Limpia el '\n' del buffer

            fwrite(&model_producto, sizeof(producto), 1, archivo);
        }

    } while (model_producto.codigo != 0);

    fclose(archivo);
}

int filtrado_productos_rubro(producto dat_rubro[MAX_TABLA], float *promedio_stock)
{
    FILE *archivo = fopen("Stock.dat", "rb");
    if (archivo == NULL)
    {
        printf("No se pudo abrir el archivo\n");
        return 0;
    }

    producto model_producto;
    char rubro_buscado[25];
    int total_stock = 0;
    int cantidad = 0;

    printf("Ingrese un rubro:\n");
    obtener_rubro(rubro_buscado);

    while (fread(&model_producto, sizeof(producto), 1, archivo) == 1)
    {
        if (strcmp(model_producto.rubro, rubro_buscado) == 0)
        {
            if (cantidad < MAX_TABLA)
            {
                dat_rubro[cantidad] = model_producto;
                total_stock += model_producto.stock;
                cantidad++;
            }
        }
    }

    if (cantidad > 0)
        *promedio_stock = (float)total_stock / cantidad;
    else
        *promedio_stock = 0;

    fclose(archivo);
    return cantidad;
}

void listado_productos_y_archivo_texto(producto dat_rubro[MAX_TABLA], int cantidad, float promedio_stock)
{
    FILE *archivo_txt = fopen("codigos.txt", "w");
    if (archivo_txt == NULL)
    {
        printf("No se pudo crear el archivo de texto\n");
        return;
    }

    printf("\nProductos con stock superior al promedio (%.2f):\n", promedio_stock);
    for (int i = 0; i < cantidad; i++)
    {
        if (dat_rubro[i].stock > promedio_stock)
        {
            printf("Código: %d | Nombre: %s | Stock: %d\n", dat_rubro[i].codigo, dat_rubro[i].nombre, dat_rubro[i].stock);
        }

        if (dat_rubro[i].stock < 25)
        {
            fprintf(archivo_txt, "%d\n", dat_rubro[i].codigo);
        }
    }

    fclose(archivo_txt);
}

int main()
{
    producto dat_rubro[MAX_TABLA];
    float promedio_stock;
    int cantidad;

    modulo_carga();

    cantidad = filtrado_productos_rubro(dat_rubro, &promedio_stock);

    if (cantidad > 0)
        listado_productos_y_archivo_texto(dat_rubro, cantidad, promedio_stock);
    else
        printf("No se encontraron productos del rubro ingresado.\n");

    return 0;
}