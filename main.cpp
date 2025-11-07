/*
 * NickName:     NueveCinco
 * Ejercicio:    o8
 * Tiempo:       00:40
 */

#include <iostream>
#include <cstdlib>
#include "Biblioteca.h"

#ifdef _WIN32
#define LIMPIAR_PANTALLA "cls"
#elif defined(unix)||defined(__unix__)||defined(__unix)||defined(__APPLE__)||defined(__MACH__)
#define LIMPIAR_PANTALLA "clear"
#else
#error "SO no soportado para limpiar pantalla"
#endif

using namespace std;

void imprimeAlumnoYCarrera(Alumno *alumno);

int main(){
    int idCarrera;
    int edad;
    float promedio;
    string nombreAlumno, nombreCarrera;

    cout << "*** Datos de la Carrera ***" << endl;
    cout << "Ingrese el ID de la carrera: ";
    cin >> idCarrera;
    cin.get();
    cout << "Ingrese el nombre de la carrera: ";
    getline(cin, nombreCarrera);

    cout << "\n*** Datos del Alumno ***" << endl;
    cout << "Ingrese el nombre del alumno: ";
    getline(cin, nombreAlumno);
    cout << "Ingrese el promedio del alumno: ";
    cin >> promedio;
    cout << "Ingrese la edad del alumno: ";
    cin >> edad;

    Carrera *carrera1=new Carrera(idCarrera, nombreCarrera);
    Alumno *alumno1=new Alumno(nombreAlumno, edad, promedio, carrera1);

    system(LIMPIAR_PANTALLA);

    imprimeAlumnoYCarrera(alumno1);

    delete alumno1;
    delete carrera1;

    return 0;
}

void imprimeAlumnoYCarrera(Alumno *alumno) {
    if (alumno != nullptr && alumno->dameCarrera() != nullptr) {
        cout << "*** Datos de la Carrera ***" << endl;
        cout << "ID:      " << alumno->dameCarrera()->dameIdCarrera() << endl;
        cout << "Nombre:  " << alumno->dameCarrera()->dameNombreCarrera() << endl << endl;

        cout << "*** Datos del Alumno ***" << endl;
        cout << "Nombre:    " << alumno->dameNombre() << endl;
        cout << "Edad:      " << alumno->dameEdad() << endl;
        cout << "Promedio:  " << alumno->damePromedio() << endl;
    }
    else {
        cout << "Datos incompletos para imprimir." << endl;
    }
}
