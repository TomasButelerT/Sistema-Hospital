#include <iostream>
#include "Persona.h"
using namespace std;

Persona::Persona() {
    idPersona = 0;
    Estado = 0;
}

void Persona::setIdPersona(int id) { idPersona = id; }
int Persona::getIdPersona() const { return idPersona; }

void Persona::setEstado(int e) { Estado = e; }
int Persona::getEstado() const { return Estado; }

const char* Persona::getDNI() const {
    return DNI;
}


void Persona::Cargar(){
    cin.ignore();

    cout<<"Ingrese todos sus datos, por favor."<<endl;

    cout<<"Ingrese nombre:";
    cin.getline(nombre,20);
    cout<<"Ingrese apellido:";
    cin.getline(apellido,20);
    cout<<"Ingrese dni:";
    cin.getline(DNI,12);
    cout<<"Ingrese telefono:";
    cin.getline(telefono,20);
    cout<<"Ingrese correo:";
    cin.getline(correo,50);
    Estado = 1;
}
void Persona::Mostrar(){

    cout << "Nombre: " << nombre << endl;
    cout << "Apellido: " << apellido << endl;
    cout << "DNI: " << DNI << endl;
    cout << "Telefono: " << telefono << endl;
    cout << "Correo: " << correo << endl;
    cout << "Estado: " << (Estado == 1 ? "ACTIVO" : "INACTIVO") << endl;

}
