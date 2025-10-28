#include <iostream>
#include "Doctor.h"

using namespace std;

    Doctor::Doctor(){
        idDoctor=0;
        matricula=0;
        idEspecialidad=0;

    }

        void Doctor::setidDoctor(int d){idDoctor = d;}
        void Doctor::setmatricula(int m){matricula = m;}
        void Doctor::setidEspecialidad(int e){idEspecialidad = e;}

        int Doctor::getidDoctor(){return idDoctor;}
        int Doctor::getmatricula(){return matricula;}
        int Doctor::getidEspecialidad(){return idEspecialidad;}

    void Doctor::Cargar() {
        Persona::Cargar();
        cout << "Ingrese matrícula: ";
        cin >> matricula;
        cout << "Ingrese ID de especialidad: ";
        cin >> idEspecialidad;
    }

    void Doctor::Mostrar() const {
        cout << "Matrícula: " << matricula << endl;
        cout << "ID Especialidad: " << idEspecialidad << endl;
        cin.ignore();
    }





