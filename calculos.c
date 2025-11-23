#include <stdio.h>
#include "calculos.h"

void mostrarResumenProduccion(float tiempoTotal, int recursosTotal) {
    printf("Tiempo total requerido: %.2f horas\n", tiempoTotal);
    printf("Recursos totales requeridos: %d unidades\n", recursosTotal);
}

void verificarViabilidad(float tiempoTotal, int recursosTotal, 
                        float tiempoDisponible, int recursosDisponible) {
    printf("\nVerificacion\n");
    
    int tiempoSuficiente = 1;
    int recursosSuficientes = 1;
    
    if(tiempoTotal > tiempoDisponible) {
        printf("Tiempo insuficiente: Se necesitan %.2f horas mas\n", 
               tiempoTotal - tiempoDisponible);
        tiempoSuficiente = 0;
    } else {
        printf("Tiempo suficiente: Se usan %.2f de %.2f horas\n", 
               tiempoTotal, tiempoDisponible);
    }
    
    if(recursosTotal > recursosDisponible) {
        printf("Recursos insuficientes: Se necesitan %d unidades mas\n", 
               recursosTotal - recursosDisponible);
        recursosSuficientes = 0;
    } else {
        printf("Recursos suficientes: Se usan %d de %d unidades\n", 
               recursosTotal, recursosDisponible);
    }
    
    if(tiempoSuficiente && recursosSuficientes) {
        printf("\nProduccion viable: Se puede cumplir con la demanda\n");
    } else {
        printf("\n Pruduccion no viable: Ajuste los parametros de produccion\n");
    }
}