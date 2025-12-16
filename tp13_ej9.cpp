#include <iostream>
#include <string>
using namespace std;

class Comparador {
public:
    bool comparar(int a, int b) {
        return a == b;
    }

    bool comparar(double a, double b) {
        return a == b;
    }

    bool comparar(string a, string b) {
        return a == b;
    }
};

int main() {
    Comparador c;

    cout << "Comparar enteros: " << c.comparar(5, 5) << endl;
    cout << "Comparar doubles: " << c.comparar(3.5, 2.5) << endl;
    cout << "Comparar strings: " << c.comparar("hola", "hola") << endl;

    return 0;
}

