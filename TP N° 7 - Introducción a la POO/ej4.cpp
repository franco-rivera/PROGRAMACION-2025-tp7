#include <iostream>
#include <string>
using namespace std;

class Empleado {
private:
    string nombre;
    float sueldo;
public:
    void cargar() {
        cout << "Ingrese nombre del empleado: ";
        getline(cin, nombre);
        cout << "Ingrese sueldo: ";
        cin >> sueldo;
        cin.ignore();
    }

    void imprimir() {
        cout << "Empleado: " << nombre << endl;
        cout << "Sueldo: " << sueldo << endl;
    }

    void pagaImpuestos() {
        if (sueldo > 3000)
            cout << "Debe pagar impuestos." << endl;
        else
            cout << "No paga impuestos." << endl;
    }
};

int main() {
    Empleado e;
    e.cargar();
    e.imprimir();
    e.pagaImpuestos();
    return 0;
}

