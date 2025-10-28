#ifndef PERSONA_H_INCLUDED
#define PERSONA_H_INCLUDED

class Persona{
    protected:
        int idPersona;
        char nombre[20];
        char apellido[20];
        char DNI[12];
        char telefono[15];
        char correo[50];
        int Estado;
    public:
        Persona();
        void Cargar();
        void Mostrar();
        void setIdPersona(int id);
        int getIdPersona() const;

        void setNombre(const char* n);
        const char* getNombre() const;

        void setApellido(const char* a);
        const char* getApellido() const;

        void setDNI(const char* d);
        const char* getDNI() const;

        void setTelefono(const char* t);
        const char* getTelefono() const;

        void setCorreo(const char* c);
        const char* getCorreo() const;

        void setEstado(int e);
        int getEstado() const;
};

#endif // PERSONA_H_INCLUDED
