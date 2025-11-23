#include <stdio.h>
#include <string.h>
#include "productos.h"
#include "calculos.h"

int main() {
    struct Producto productos[MAX_PRODUCTOS];
    int contadorProductos = 0;
    int opcion;
    
    inicializarProductos(productos, &contadorProductos);
    
    do {
        printf("\nSistema de gestion de produccion\n");
        printf("1)Ingresar producto\n");
        printf("2)Editar producto\n");
        printf("3)Eliminar producto\n");
        printf("4)Mostrar productos\n");
        printf("5)Calcular produccion\n");
        printf("6)Salir\n");
        printf("Seleccione opcion: ");
        scanf("%d", &opcion);
        
        switch(opcion) {
            case 1:
                ingresarProducto(productos, &contadorProductos);
                break;
            case 2:
                editarProducto(productos, contadorProductos);
                break;
            case 3:
                eliminarProducto(productos, &contadorProductos);
                break;
            case 4:
                mostrarProductos(productos, contadorProductos);
                break;
            case 5:
                calcularProduccion(productos, contadorProductos);
                break;
            case 6:
                printf("Saliendo del sistema...\n");
                break;
            default:
                printf("Opcion invalida!\n");
        }
    } while(opcion != 6);
    
    return 0;
}