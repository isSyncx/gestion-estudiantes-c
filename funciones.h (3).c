
void optimizar_produccion(int dem[], float tr[], int prod_final[], int size) {
    const float TIEMPO_DISP = 500.0;
    float tiempo_total_usado = 0;
    
    // 1. Suma lineal de tiempo requerido (O(N))
    for (int i = 0; i < size; i++) {
        tiempo_total_usado = tiempo_total_usado + (dem[i] * tr[i]);
    }
    
    // 2. Aplicar restricción (comparación simple)
    if (tiempo_total_usado > TIEMPO_DISP) {
        float factor = TIEMPO_DISP / tiempo_total_usado;
        for (int i = 0; i < size; i++) {
            prod_final[i] = (int)(dem[i] * factor); 
        }
    } 
    // ... (El caso 'else' establece prod_final[i] = dem[i])
}