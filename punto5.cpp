#include <iostream>
using namespace std;

class CNumeros {
private:
    int N;
public:
    CNumeros(int n) { N = n; }

    bool esPerfecto(int num) {
        int suma = 0;
        for (int i = 1; i < num; i++) {
            if (num % i == 0) suma += i;
        }
        return suma == num;
    }

    void mostrarPerfectos() {
        for (int i = 1; i <= N; i++) {
            if (esPerfecto(i))
                cout << i << endl;
        }
    }
};

int main() {
    int n;
    cout << "Ingrese N: ";
    cin >> n;
    CNumeros obj(n);
    obj.mostrarPerfectos();
    return 0;
}
