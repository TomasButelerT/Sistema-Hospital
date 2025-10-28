#ifndef PACIENTE_H_INCLUDED
#define PACIENTE_H_INCLUDED
#include "Persona.h"

class Paciente:public Persona {
    private:
        int idPaciente;
    public:
        Paciente();

        void setIdPaciente(int id);
        int getIdPaciente() const;

        void Cargar();
        void Mostrar();


};




#endif // PACIENTE_H_INCLUDED
