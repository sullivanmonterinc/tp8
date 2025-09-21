#include <iostream>
using namespace std;

class CargarEntero {
public:
    void cargar() {
        int valor;
        cout << "Ingrese un número entero: ";
        cin >> valor;
        mostrarHasta(valor);
    }

    void mostrarHasta(int numero) {
        for (int i = 1; i <= numero; i++) {
            cout << i << " ";
        }
        cout << endl;
    }
};

int main() {
    CargarEntero obj;
    obj.cargar();
    return 0;
}
