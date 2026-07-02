#ifndef UTILIDADES_H
#define UTILIDADES_H

#include <stdio.h>
#include "definiciones.h" 


static inline void mostrarAlumno(Alumno *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("\n\n--- Alumno en memoria [%d] ---", i + 1);
        printf("\nNombre: %s", a[i].nombre); 
        printf("\nEdad: %d", a[i].edad);
        printf("\nCalle Principal: %s", a[i].direccion.callePrincipal);
        printf("\nCalle Secundaria: %s", a[i].direccion.calleSecundaria);
        printf("\nNumero de Casa: %d", a[i].direccion.numeroCasa);
    }
    printf("\n");
}

#endif 