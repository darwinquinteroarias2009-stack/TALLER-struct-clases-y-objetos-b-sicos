//Ejercicio A1 — Estudiante

#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    string nombre;
    string codigo;
    double nota;
};

void leer(Estudiante& e) {
    cout << "Ingrese el nombre: ";
    getline(cin, e.nombre);

    cout << "Ingrese el codigo: ";
    getline(cin, e.codigo);

    cout << "Ingrese la nota: ";
    cin >> e.nota;
}

void imprimir(const Estudiante& e) {
    cout << "\n--- DATOS DEL ESTUDIANTE ---" << endl;
    cout << "Nombre: " << e.nombre << endl;
    cout << "Codigo: " << e.codigo << endl;
    cout << "Nota: " << e.nota << endl;
}

bool aprobo(const Estudiante& e) {
    return e.nota >= 3.0;
}

int main() {
    Estudiante e;

    leer(e);
    imprimir(e);

    if (aprobo(e)) {
        cout << "Estado: APROBADO" << endl;
    } else {
        cout << "Estado: REPROBADO" << endl;
    }

    return 0;
}
