#include <stdio.h>
#include <string.h>
#include "productos.h"
#include "calculos.h"

void inicializarProductos(struct Producto *productos, int *contador) {
    *contador = 0;
}

void ingresarProducto(struct Producto *productos, int *contador) {
    if(*contador >= MAX_PRODUCTOS) {
        printf("No se pueden agregar mas productos. Limite alcanzado.\n");
        return;
    }
    
    struct Producto *nuevo = &productos[*contador];
    
    printf("\nIngreso del producto\n");
    printf("Nombre:");
    scanf("%s", nuevo->nombre);
    printf("Tiempo de fabricacion por unidad: ");
    scanf("%f", &nuevo->tiempoFabricacion);
    printf("Recursos por unidad: ");
    scanf("%d", &nuevo->recursosPorUnidad);
    printf("Cantidad demandada: ");
    scanf("%d", &nuevo->cantidadDemandada);
    
    (*contador)++;
    printf("Producto agregado exitosamente!\n");
}

int buscarProducto(struct Producto *productos, int contador, char *nombreBuscar) {
    int i;
    for(i = 0; i < contador; i++) {
        if(strcmp(productos[i].nombre, nombreBuscar) == 0) {
            return i;
        }
    }
    return -1;
}

void mostrarProductos(struct Producto *productos, int contador) {
    if(contador == 0) {
        printf("No hay productos registrados.\n");
        return;
    }
    
    printf("\nLista de productos\n");
    int i;
    for(i = 0; i < contador; i++) {
        printf("%d. %s - Tiempo: %.2f - Recursos: %d - Demanda: %d\n", 
               i+1, productos[i].nombre, productos[i].tiempoFabricacion,
               productos[i].recursosPorUnidad, productos[i].cantidadDemandada);
    }
}

void editarProducto(struct Producto *productos, int contador) {
    char nombreBuscar[MAX_NOMBRE];
    
    printf("\nEdicion del producto\n");
    printf("Nombre del producto a editar: ");
    scanf("%s", nombreBuscar);
    
    int indice = buscarProducto(productos, contador, nombreBuscar);
    if(indice == -1) {
        printf("Producto no encontrado!\n");
        return;
    }
    
    struct Producto *producto = &productos[indice];
    printf("Producto encontrado. Datos actuales:\n");
    printf("Tiempo: %.2f, Recursos: %d, Demanda: %d\n", 
           producto->tiempoFabricacion, producto->recursosPorUnidad, 
           producto->cantidadDemandada);
    
    printf("Nuevo tiempo de fabricacion: ");
    scanf("%f", &producto->tiempoFabricacion);
    printf("Nuevos recursos por unidad: ");
    scanf("%d", &producto->recursosPorUnidad);
    printf("Nueva cantidad demandada: ");
    scanf("%d", &producto->cantidadDemandada);
    
    printf("Producto actualizado exitosamente!\n");
}

void eliminarProducto(struct Producto *productos, int *contador) {
    char nombreBuscar[MAX_NOMBRE];
    
    printf("\nEliminacion del producto\n");
    printf("Nombre del producto a eliminar: ");
    scanf("%s", nombreBuscar);
    
    int indice = buscarProducto(productos, *contador, nombreBuscar);
    if(indice == -1) {
        printf("Producto no encontrado!\n");
        return;
    }
    
    int i;
    for(i = indice; i < (*contador) - 1; i++) {
        productos[i] = productos[i + 1];
    }
    
    (*contador)--;
    printf("Producto eliminado exitosamente!\n");
}

void calcularProduccion(struct Producto *productos, int contador) {
    if(contador == 0) {
        printf("No hay productos registrados.\n");
        return;
    }
    
    float tiempoTotal = 0;
    int recursosTotal = 0;
    int i;
    
    for(i = 0; i < contador; i++) {
        struct Producto *prod = &productos[i];
        tiempoTotal += prod->tiempoFabricacion * prod->cantidadDemandada;
        recursosTotal += prod->recursosPorUnidad * prod->cantidadDemandada;
    }
    
    printf("\nCalculo de produccion\n");
    mostrarResumenProduccion(tiempoTotal, recursosTotal);
    
    float tiempoDisponible;
    int recursosDisponible;
    
    printf("\nIngrese tiempo disponible de fabrica: ");
    scanf("%f", &tiempoDisponible);
    printf("Ingrese recursos disponibles: ");
    scanf("%d", &recursosDisponible);
    
    verificarViabilidad(tiempoTotal, recursosTotal, tiempoDisponible, recursosDisponible);
}