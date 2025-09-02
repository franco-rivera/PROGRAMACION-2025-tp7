#include <iostream>
using namespace std;

class Cuadrado {
private:
    int lado;
public:
    void cargar() {
        cout << "Ingrese el valor del lado: ";
        cin >> lado;
    }

    void perimetro() {
        cout << "Perímetro: " << lado * 4 << endl;
    }

    void superficie() {
        cout << "Superficie: " << lado * lado << endl;
    }
};

int main() {
    Cuadrado c;
    c.cargar();
    c.perimetro();
    c.superficie();
    return 0;
}

