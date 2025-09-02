#include <iostream>
#include <string>
using namespace std;

class Persona {
private:
    string nombre;
    int edad;
public:
    void inicializar() {
        cout << "Ingrese nombre: ";
        getline(cin, nombre);
        cout << "Ingrese edad: ";
        cin >> edad;
        cin.ignore();
    }

    void imprimir() {
        cout << "Nombre: " << nombre << endl;
        cout << "Edad: " << edad << endl;
    }

    void esMayorEdad() {
        if (edad >= 18)
            cout << "Es mayor de edad." << endl;
        else
            cout << "No es mayor de edad." << endl;
    }
};

int main() {
    Persona persona1, persona2;
    cout << "=== Persona 1 ===" << endl;
    persona1.inicializar();
    cout << "=== Persona 2 ===" << endl;
    persona2.inicializar();

    cout << "--- Datos ---" << endl;
    persona1.imprimir();
    persona1.esMayorEdad();
    cout << endl;
    persona2.imprimir();
    persona2.esMayorEdad();

    return 0;
}

