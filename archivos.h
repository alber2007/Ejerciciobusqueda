#ifndef ARCHIVOS_H
#define ARCHIVOS_H

#include <stdio.h>
#include <string.h>
#include "definiciones.h" 


static inline void guardarArchivo(Alumno *a, int n) {
    FILE *archivo = fopen("alumnos.csv", "w");
    if (archivo == NULL) {
        printf("Error: No se pudo crear o abrir el archivo 'alumnos.csv'\n");
        return;
    } 
    for (int i = 0; i < n; i++) {
        fprintf(archivo, "%s;%s;%s;%d;%d\n",
            a[i].nombre,
            a[i].direccion.callePrincipal,
            a[i].direccion.calleSecundaria,
            a[i].direccion.numeroCasa,
            a[i].edad); 
    }
    fclose(archivo);
}


static inline void leerArchivo() {
    FILE *archivo = fopen("alumnos.csv", "r");
    if (archivo == NULL) {
        printf("Error: No se pudo abrir el archivo para lectura\n");
        return;
    } 
    char linea[200];
    while (fgets(linea, 200, archivo) != NULL) {
        printf("%s", linea);
    }
    fclose(archivo);
}


static inline void leerCSV() {
    FILE *archivo = fopen("alumnos.csv", "r");
    if (archivo == NULL) {
        printf("Error: No se pudo abrir el archivo CSV\n");
        return;
    } 

    Alumno alumno;
    
    while (fscanf(archivo, "%49[^;];%49[^;];%49[^;];%d;%d\n",
           alumno.nombre,
           alumno.direccion.callePrincipal,
           alumno.direccion.calleSecundaria,
           &alumno.direccion.numeroCasa,
           &alumno.edad) == 5) {
        printf("Alumno registrado: %s\n", alumno.nombre);
    }
    fclose(archivo);
}


static inline void buscarAlumno(char *cadenaBusqueda) {
    FILE *archivo = fopen("alumnos.csv", "r");
    if (archivo == NULL) {
        printf("Error: No se pudo abrir el archivo para la búsqueda\n");
        return;
    }

    Alumno alumno;
    int encontrado = 0;

    while (fscanf(archivo, "%49[^;];%49[^;];%49[^;];%d;%d\n",
           alumno.nombre,
           alumno.direccion.callePrincipal,
           alumno.direccion.calleSecundaria,
           &alumno.direccion.numeroCasa,
           &alumno.edad) == 5) {
               
        if (strcmp(cadenaBusqueda, alumno.nombre) == 0) {
            printf("\n=================================");
            printf("\n       ALUMNO ENCONTRADO        ");
            printf("\n=================================");
            printf("\nNombre: %s", alumno.nombre); 
            printf("\nEdad: %d anios", alumno.edad);
            printf("\nCalle Principal: %s", alumno.direccion.callePrincipal);
            printf("\nCalle Secundaria: %s", alumno.direccion.calleSecundaria);
            printf("\nNumero de Casa: %d", alumno.direccion.numeroCasa);
            printf("\n=================================\n");
            encontrado = 1;
            break; // Opcional: rompe el ciclo si sabes que los nombres son únicos
        }
    }

    if (!encontrado) {
        printf("\n[!] El alumno '%s' no se encuentra registrado.\n", cadenaBusqueda);
    }

    fclose(archivo);
}

#endif // ARCHIVOS_H