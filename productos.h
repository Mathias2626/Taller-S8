#define MAX_PRODUCTOS 50
#define MAX_NOMBRE 30

struct Producto {
    char nombre[MAX_NOMBRE];
    float tiempoFabricacion;
    int recursosPorUnidad;
    int cantidadDemandada;
};

void inicializarProductos(struct Producto *productos, int *contador);
void ingresarProducto(struct Producto *productos, int *contador);
void editarProducto(struct Producto *productos, int contador);
void eliminarProducto(struct Producto *productos, int *contador);
void calcularProduccion(struct Producto *productos, int contador);
int buscarProducto(struct Producto *productos, int contador, char *nombreBuscar);
void mostrarProductos(struct Producto *productos, int contador);