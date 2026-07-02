#include <stdio.h>
#include <string.h>

struct Direccion
{
    char callePrincipal[50];
    int numeroCasa;
    char calleSecundaria[50];
};

typedef struct 
{
    char nombre[50];
    struct Direccion direccion;
    int edad;
}Alumno;

void mostrarAlumno(Alumno *a);
void guardarArchivo(Alumno *a, int n);
void leerArchivo();
void leerCSV();
void buscarAlumno(char *cadenaBusqueda);

int main (){
    //p1 -> clase
    Alumno clase[2];
    strcpy(clase[0].nombre,"Sebas");
    strcpy(clase[0].direccion.callePrincipal,"Via Nayon");
    strcpy(clase[0].direccion.calleSecundaria,"UDLA");
    clase[0].direccion.numeroCasa = 231;
    clase[0].edad = 18;
    strcpy(clase[1].nombre,"Alber");
    strcpy(clase[1].direccion.callePrincipal,"Tumbaco");
    strcpy(clase[1].direccion.calleSecundaria,"Av. Alcatraz");
    clase[1].direccion.numeroCasa = 67;
    clase[1].edad = 18;

        //mostrarAlumno(clase);
        //guardarArchivo(clase, 2);
        //leerArchivo();
        //leerCSV();
        char nombrebuscado[50];
        printf("\nIngrese el nombre del alumno a buscar: ");
        fgets(nombrebuscado, 50,stdin);
        nombrebuscado[(strcspn(nombrebuscado, "\n"))] = '\0';
        buscarAlumno(nombrebuscado);
        return 0;
}

void mostrarAlumno(Alumno *a){
    for (int i = 0; i < 2; i++)
    {
        printf("\n\nNombre: %s",a[i].nombre); 
        printf("\nEdad: %d",a[i].edad);
        printf("\nCalle Principal: %s",a[i].direccion.callePrincipal);
        printf("\nCalle Secundaria: %s",a[i].direccion.calleSecundaria);
        printf("\nNumero de Casa: %d",a[i].direccion.numeroCasa);
    }
        
}

void guardarArchivo(Alumno *a, int n){
    FILE *archivo = fopen("alumnos.csv", "w");
    if (archivo == NULL)
    {
        printf("No se pudo abrir el archivo");
        return;
    } 
    for (int i = 0; i < n; i++)
    {
        //fprintf(archivo, "Nombre: %s\n", a[i].nombre);
        //fprintf(archivo, "Edad: %d\n", a[i].edad);
        //fprintf(archivo, "Calle Principal: %s\n", a[i].direccion.callePrincipal);
        //fprintf(archivo, "Calle Secundaria: %s\n", a[i].direccion.calleSecundaria);
        fprintf(archivo, "%s;%s;%s;%d;%d\n",
            a[i].nombre,
            a[i].direccion.callePrincipal,
            a[i].direccion.calleSecundaria,
            a[i].direccion.numeroCasa,
            a[i].edad); 

        //fprintf(archivo, "---------------------------------\n");
    }
    
    fclose(archivo);
}

void leerArchivo(){
    FILE *archivo = fopen("alumnos.csv", "r");
    if (archivo == NULL)
    {
        printf("No se pudo abrir el archivo");
        return;
    } 
    char linea[200];
    while (fgets(linea, 200, archivo) != NULL)
        {
            printf("%s", linea);
        }

    fclose(archivo);
}

void leerCSV(){
    FILE *archivo = fopen("alumnos.csv", "r");
    if (archivo == NULL)
    {
        printf("No se pudo abrir el archivo");
        return;
    } 

    Alumno alumno;
    while(fscanf(archivo, "%49[^;];%49[^;];%49[^;];%d;%d",
        alumno.nombre,
        alumno.direccion.callePrincipal,
        alumno.direccion.calleSecundaria,
        &alumno.direccion.numeroCasa,
        &alumno.edad) == 5)
    {
        printf("%s\n", alumno.nombre);
        
    }

    fclose(archivo);
    
}

void buscarAlumno(char *cadenaBusqueda){
        FILE *archivo = fopen("alumnos.csv", "r");
        if (archivo == NULL)
        {
            printf("No se pudo abrir el archivo");
            return;
        }

        
        Alumno alumno;
        while(fscanf(archivo, "%49[^;];%49[^;];%49[^;];%d;%d\n",
        alumno.nombre,
        alumno.direccion.callePrincipal,
        alumno.direccion.calleSecundaria,
        &alumno.direccion.numeroCasa,
        &alumno.edad) == 5)

        if(strcmp(cadenaBusqueda, alumno.nombre) == 0){
            printf("\nNombre: %s",alumno.nombre); 
            printf("\nEdad: %d",alumno.edad);
            printf("\nCalle Principal: %s",alumno.direccion.callePrincipal);
            printf("\nCalle Secundaria: %s",alumno.direccion.calleSecundaria);
            printf("\nNumero de Casa: %d",alumno.direccion.numeroCasa);
        }

        fclose(archivo);
    }