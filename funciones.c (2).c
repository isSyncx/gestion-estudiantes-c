
void eliminar_producto(int demanda[], int *p_size) {
    int i, indice_eliminar = -1;
    // Búsqueda lineal (bucle simple)
    for (i = 0; i < *p_size; i++) {
        // ... (lógica para buscar)
    }
    
    // Desplazamiento de datos (SOLO usando indices simples)
    if (indice_eliminar != -1) {
        for (i = indice_eliminar; i < *p_size - 1; i++) {
            demanda[i] = demanda[i+1]; // Se usa solo arr[i]
        }
        (*p_size)--; // Uso básico de puntero para modificar la variable 'tamaño'
    }
}