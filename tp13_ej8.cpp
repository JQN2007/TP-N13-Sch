#include <iostream>
using namespace std;

class Figura {
public:
    double calcularArea(double radio) {
        return 3.14 * radio * radio; // circulo
    }

    double calcularArea(double base, double altura) {
        return base * altura; // rectangulo
    }

    double calcularArea(double base, double altura, int tipo) {
        return (base * altura) / 2; // triangulo
    }
};

int main() {
    Figura f;

    cout << "Area del circulo: " << f.calcularArea(5) << endl;
    cout << "Area del rectangulo: " << f.calcularArea(4, 6) << endl;
    cout << "Area del triangulo: " << f.calcularArea(4, 6, 1) << endl;

    return 0;
}

