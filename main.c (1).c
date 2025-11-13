
#define MAX_PROD 5
char nombres[MAX_PROD][50];   // Arreglo para nombres
int demanda[MAX_PROD];        // Arreglo para la demanda
float tiempo_req[MAX_PROD];   // Arreglo para el tiempo

// Se llama a la función, pasando los arreglos.
optimizar_produccion(demanda, tiempo_req, produccion_final, MAX_PROD);