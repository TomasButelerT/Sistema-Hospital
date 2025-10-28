#include <iostream>
#include <cstring>
#include "funciones.h"
#include "Persona.h"
#include "Doctor.h"
using namespace std;

void mostrarMenuPacientes();
void mostrarMenuDoctores();
void mostrarMenuTurnos();

void mostrarMenu(){
    int opcion, opcion2;
    char usuario[10];
    int contrasenia;
    char rol[10];

        cout << "====================" << endl;
        cout << "      LOGIN    " << endl;
        cout << "====================" << endl;
        cout << " USUARIO:";
        cin >> usuario;
        cout << " CONTRASENIA:";
        cin >> contrasenia;
        system("cls");


        if(strcmp(usuario, "admin") == 0 && contrasenia == 1234){
            strcpy(rol, "ADMIN");
        } else if(strcmp(usuario, "Jose") == 0 && contrasenia == 3333){
            strcpy(rol, "USUARIO");
        }  else {
            cout<<"Credenciales incorrectas. Intentelo de nuevo."<<endl;
            return;
        }
        cout << "Inicio de sesion exitoso. Rol: " << rol << endl;
        system("pause");
        system("cls");

        while(true){
                if(strcmp(rol, "ADMIN") == 0){
                    cout << "====================" << endl;
                    cout << "      BIENVENIDO   " << endl;
                    cout << "====================" << endl;
                    cout << " 1) Gestionar pacientes." << endl;
                    cout << " 2) Gestionar doctores." << endl;
                    cout << " 3) Ver reportes." << endl;
                    cout << " 0) Salir." << endl;
                    cout << " Ingrese opcion:";
                    cin >> opcion;
                    system("cls");

                    switch(opcion){
                    case 1:
                        mostrarMenuPacientes();
                        system("pause");
                        system("cls");
                        break;
                    case 2:
                        mostrarMenuDoctores();
                        system("pause");
                        system("cls");
                        break;
                    case 3:
                        break;
                    case 0:
                        cout<<"Saliendo del programa..."<<endl;
                        return;
                    default:
                        cout<<"Opcion invalida. Intentelo de nuevo."<<endl;
                        break;
                        }
                    }
                else if(strcmp(rol, "USUARIO") == 0){
                    cout << "====================" << endl;
                    cout << "      BIENVENIDO   " << endl;
                    cout << "====================" << endl;
                    cout << " 1) Sacar turno." << endl;
                    cout << " 2) Eliminar turno." << endl;
                    cout << " 3) Listar mis turnos." << endl;
                    cout << " 3) Ver reportes." << endl;
                    cout << " 0) Salir." << endl;
                    cout << " Ingrese opcion:";
                    cin >> opcion2;
                    system("cls");

                    switch(opcion2){
                    case 1:
                        break;
                    case 2:
                        break;
                    case 3:
                        break;
                    case 4:
                        break;
                    case 0:
                        cout<<"Saliendo del programa..."<<endl;
                        return;
                    default:
                        cout<<"Opcion invalida. Intentelo de nuevo."<<endl;
                        break;

                    }

            }

        }

}






void mostrarMenuPacientes() {
    Persona** pacientes = nullptr;
    int contadorPacientes = 0;
    int opcion;
    while(true){

        cout << "1) Agregar paciente \n";
        cout << "2) Listar pacientes \n";
        cout << "3) Buscar pacientes \n";
        cout << "4) Eliminar paciente \n";
        cout << "0) Volver al inicio\n";
        cout << "Ingrese opcion: ";
        cin >> opcion;

        system("cls");

        switch(opcion){
            case 1:{
                Persona* p = new Persona();
                p->Cargar();
                Persona** temp = new Persona*[contadorPacientes + 1];
                for(int i = 0; i < contadorPacientes; i++) {
                    temp[i] = pacientes[i];
                }
                    temp[contadorPacientes] = p;
                    delete[] pacientes;
                    pacientes = temp;
                    contadorPacientes++;

                cout << "\nPaciente cargado correctamente.\n";
                system("pause");
                system("cls");
                break;
            }

            case 2:
                if(contadorPacientes==0){
                    cout<<"No hay pacientes agregados."<<endl;
                }  else {
                    for(int i=0; i<contadorPacientes; i++){
                            cout<<"==================="<<endl;
                            cout<<"Paciente "<<i+1<<endl;
                            pacientes[i]->Mostrar();
                            cout<<"=================="<<endl;
                    }
                }
                system("pause");
                system("cls");
                break;
            case 3:{
                char BuscarPorDNI[12];
                cin.ignore();
                cout<<"Ingrese el DNI de la persona a buscar:"<<endl;
                cin.getline(BuscarPorDNI, 12);

                bool encontrado=false;

                for(int i=0; i<contadorPacientes; i++){
                    if(strcmp(pacientes[i]->getDNI(), BuscarPorDNI)==0){
                        pacientes[i]->Mostrar();
                        encontrado=true;
                        break;
                    }

                }
                if(encontrado == false){
                    cout<<"No se encontro ningun paciente."<<endl;
                }
                system("pause");
                system("cls");
                break;

            }
            case 4: {
                char dniEliminar[12];
                cin.ignore();
                bool eliminado = false;
                cout<<"Ingrese el DNI, por favor:";
                cin.getline(dniEliminar, 12);
                 for(int i=0; i<contadorPacientes; i++){
                    if(strcmp(pacientes[i]->getDNI(), dniEliminar)==0){
                        delete pacientes[i];


                    for (int j = i; j <contadorPacientes - 1; j++) {
                        pacientes[j] = pacientes[j + 1];
                    }
                    contadorPacientes--;
                    eliminado=true;
                    cout<<"Paciente eliminado correctamnete."<<endl;
                    break;
                 }
            }

             if (eliminado == false) {
                cout << "No se encontro ningun paciente con ese DNI.\n";
             }

            system("pause");
            system("cls");
            break;
        }
            case 0:
                return;

            default:
                cout<<"Opcion invalida. Intentelo de nuevo \n";
            break;

        }
    }
}

void mostrarMenuDoctores(){
    Doctor** doctores = nullptr;
    int contadorDoctores = 0;
    int opcion;
    while(true){
        cout << "=============================\n";
        cout << "      DOCTORES\n";
        cout << "=============================\n";
        cout << "1) Agregar doctor \n";
        cout << "2) Listar doctores \n";
        cout << "3) Buscar doctores \n";
        cout << "4) Eliminar doctor \n";
        cout << "0) Volver al inicio\n";
        cout << "Ingrese opcion: ";
        cin >> opcion;
        system("cls");

        switch(opcion){
            case 1: {
                Doctor* d = new Doctor();
                d->Cargar();

                Doctor** temp = new Doctor*[contadorDoctores + 1];
                for (int i = 0; i < contadorDoctores; i++) {
                    temp[i] = doctores[i]; }
                temp[contadorDoctores] = d;

                delete[] doctores;
                doctores = temp;
                contadorDoctores++;

                cout<<endl;
                cout << "Doctor agregado correctamente.\n";
                system("pause");
                system("cls");
                break;
            }

            case 2:
                break;
            case 3:
                break;
            case 4:
                break;
            case 0:
                return;
            default:
                cout<<"Opcion invalida. Intentelo de nuevo."<<endl;
            break;



        }



        }
}

void mostrarMenuTurnos(){
    int opcion;
        cout << "=============================\n";
        cout << "      TURNOS\n";
        cout << "=============================\n";
        cout << "1) Sacar turno \n";
        cout << "2) Cancelar turno \n";
        cout << "0) Volver al inicio\n";
        cout << "Ingrese opcion: ";
        cin >> opcion;

}
