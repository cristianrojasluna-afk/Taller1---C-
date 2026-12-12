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
    cout << "\n--- Datos del estudiante ---" << "\n";
    cout << "Nombre: " << e.nombre <<  "\n";
    cout << "Codigo: " << e.codigo <<  "\n";
    cout << "Nota: " << e.nota <<  "\n";
}

bool aprobo(const Estudiante& e) {
    if (e.nota >= 3.0) {
        return true;
    } else {
        return false;
    }
}

int main() {
    Estudiante e;

    leer(e);
    imprimir(e);

    if (aprobo(e)) {
        cout << "El estudiante aprobo." <<  "\n";
    } else {
        cout << "El estudiante no aprobo." <<  "\n";
    }

    return 0;
}
