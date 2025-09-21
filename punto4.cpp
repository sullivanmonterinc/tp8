#include <iostream>
using namespace std;

class CEmpleados {
private:
    string nombre;
    int salario;
    int horas;
public:
    CEmpleados(string nom, int sal, int h) {
        nombre = nom;
        salario = sal;
        horas = h;
    }

    void aumentarSalario() {
        if (horas == 8)
            salario += 250000;
        else if (horas == 10)
            salario += 300000;
        else if (horas >= 12)
            salario += 350000;
    }

    void mostrar() {
        cout << "Empleado: " << nombre << " - Salario final: $" << salario << endl;
    }
};

int main() {
    CEmpleados emp("Juan", 1000000, 12);
    emp.aumentarSalario();
    emp.mostrar();
    return 0;
}
