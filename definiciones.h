#ifndef DEFINICIONES_H
#define DEFINICIONES_H


struct Direccion {
    char callePrincipal[50];
    int numeroCasa;
    char calleSecundaria[50];
};


typedef struct {
    char nombre[50];
    struct Direccion direccion;
    int edad;
} Alumno;

#endif 