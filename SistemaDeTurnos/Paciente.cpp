#include "Paciente.h"
#include <iostream>
using namespace std;

Paciente::Paciente() {
    idPaciente = 0;
}

void Paciente::setIdPaciente(int id) {
    idPaciente = id;
}

int Paciente::getIdPaciente() const {
    return idPaciente;
}

void Paciente::Cargar() {

}


