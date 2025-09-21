#include <iostream>
using namespace std;

class DosEnteros {
public:
    void cargar() {
        int n1, n2;
        cout << "Ingrese el primer número: ";
        cin >> n1;
        cout << "Ingrese el segundo número: ";
        cin >> n2;
        cout << "El mayor es: " << mayor(n1, n2) << endl;
    }

private:
    int mayor(int a, int b) {   // método privado
        return (a > b) ? a : b;
    }
};

int main() {
    DosEnteros obj;
    obj.cargar();
    return 0;
}
