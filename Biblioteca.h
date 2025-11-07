#ifndef BIBLIOTECA_H
#define BIBLIOTECA_H

#include <string>
using namespace std;

class Carrera {
private:
    int idCarrera;
    string nombreCarrera;
public:
    Carrera() {}

    Carrera(int id, const string &nom) {
        fijaIdCarrera(id);
        fijaNombreCarrera(nom);
    }

    void fijaIdCarrera(int id) {
        idCarrera=id;
    }
    void fijaNombreCarrera(const string &nom) {
        nombreCarrera=nom;
    }

    int dameIdCarrera() {
        return idCarrera;
    }
    string dameNombreCarrera() {
        return nombreCarrera;
    }
};

class Alumno {
private:
    string nombreAlumno;
    int edadAlumno;
    float promedioAlumno;
    Carrera* carrera;
public:
    Alumno():carrera(nullptr) {}

    Alumno(const string &nombre, int edad, float promedio, Carrera* carreraPtr) {
        fijaNombre(nombre);
        fijaEdad(edad);
        fijaPromedio(promedio);
        fijaCarrera(carreraPtr);
    }

    void fijaNombre(const string &nombrePublico) {
        nombreAlumno=nombrePublico;
    }
    void fijaEdad(int edadPublica) {
        edadAlumno=edadPublica;
    }
    void fijaPromedio(float promedioPublico) {
        promedioAlumno=promedioPublico;
    }
    void fijaCarrera(Carrera* carreraPtr) {
        carrera=carreraPtr;
    }

    string dameNombre() {
        return nombreAlumno;
    }
    int dameEdad() {
        return edadAlumno;
    }
    float damePromedio() {
        return promedioAlumno;
    }
    Carrera* dameCarrera() {
        return carrera;
    }
};

#endif
