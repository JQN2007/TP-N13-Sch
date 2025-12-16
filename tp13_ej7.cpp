#include <iostream>
using namespace std;

class Calculadora {
public:
    int sumar(int a, int b) {
        return a + b;
    }

    double sumar(double a, double b) {
        return a + b;
    }

    int restar(int a, int b) {
        return a - b;
    }

    double restar(double a, double b) {
        return a - b;
    }

    int multiplicar(int a, int b) {
        return a * b;
    }

    double multiplicar(double a, double b) {
        return a * b;
    }
};

int main() {
    Calculadora c;

    cout << "Suma enteros: " << c.sumar(4, 5) << endl;
    cout << "Suma doubles: " << c.sumar(2.5, 3.2) << endl;

    cout << "Resta enteros: " << c.restar(10, 4) << endl;

    cout << "Multiplicacion: " << c.multiplicar(3, 4) << endl;

    return 0;
}

