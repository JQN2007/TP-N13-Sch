#include <iostream>
using namespace std;

class Conversor {
public:

    double convertir(double metros) {
        return metros * 100;
    }

 
    double convertir(double kilos, int tipo) {
        return kilos * 1000;
    }

    
    double convertir(int celsius) {
        return (celsius * 9.0 / 5.0) + 32;
    }
};

int main() {
    Conversor c;

    cout << "Metros a centimetros: " << c.convertir(2.5) << endl;
    cout << "Kilos a gramos: " << c.convertir(3.0, 1) << endl;
    cout << "Celsius a Fahrenheit: " << c.convertir(25) << endl;

    return 0;
}

