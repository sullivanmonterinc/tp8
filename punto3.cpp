#include <iostream>
#include <algorithm> // para min y max
using namespace std;

class CNumeros {
private:
    int n1, n2, n3;
public:
    CNumeros(int a, int b, int c) {
        n1 = a; n2 = b; n3 = c;
    }

    void calcularMaxMin() {
        int mayor = max({n1, n2, n3});
        int menor = min({n1, n2, n3});
        cout << "Mayor: " << mayor << endl;
        cout << "Menor: " << menor << endl;
    }
};

int main() {
    CNumeros obj(15, 7, 20);
    obj.calcularMaxMin();
    return 0;
}
