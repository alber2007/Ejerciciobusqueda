#include <stdio.h>
#include <string.h>


#include "archivos.h"
#include "utilidades.h"

int main() {
    
    Alumno clase[2];
    
    strcpy(clase[0].nombre, "Sebas");
    strcpy(clase[0].direccion.callePrincipal, "Via Nayon");
    strcpy(clase[0].direccion.calleSecundaria, "UDLA");
    clase[0].direccion.numeroCasa = 231;
    clase[0].edad = 18;

    strcpy(clase[1].nombre, "Alber");
    strcpy(clase[1].direccion.callePrincipal, "Tumbaco");
    strcpy(clase[1].direccion.calleSecundaria, "Av. Alcatraz");
    clase[1].direccion.numeroCasa = 67;
    clase[1].edad = 18;

    
    guardarArchivo(clase, 2);
    printf("[Sistema]: Datos iniciales exportados a 'alumnos.csv' con éxito.\n");

    
    char nombrebuscado[50];
    printf("\nIngrese el nombre del alumno a buscar: ");
    
    
    fgets(nombrebuscado, 50, stdin);
    nombrebuscado[strcspn(nombrebuscado, "\n")] = '\0'; 

    
    buscarAlumno(nombrebuscado);

    return 0;
}