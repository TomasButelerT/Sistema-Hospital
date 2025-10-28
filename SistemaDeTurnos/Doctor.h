#ifndef DOCTOR_H_INCLUDED
#define DOCTOR_H_INCLUDED

#include "Persona.h"

class Doctor: public Persona {
    private:
        int idDoctor;
        int matricula;
        int idEspecialidad;
    public:
        Doctor();

        void setidDoctor(int d);
        void setmatricula(int m);
        void setidEspecialidad(int e);

        int getidEspecialidad();
        int getidDoctor();
        int getmatricula();

        void Cargar();
        void Mostrar() const;

};



#endif // DOCTOR_H_INCLUDED
