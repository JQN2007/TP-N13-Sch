#include <iostream>
using namespace std;

class Figura {
protected:
    string color;
    int x, y;

public:
    Figura(string c, int px, int py) {
        color = c;
        x = px;
        y = py;
    }

    virtual float area() { return 0; }
    virtual float perimetro() { return 0; }
};

class Circulo : public Figura {
private:
    float radio;

public:
    Circulo(string c, int x, int y, float r) : Figura(c, x, y) {
        radio = r;
    }

    float area() { return 3.14f * radio * radio; }
    float perimetro() { return 2 * 3.14f * radio; }
};

class Rectangulo : public Figura {
private:
    float base, altura;

public:
    Rectangulo(string c, int x, int y, float b, float h) : Figura(c, x, y) {
        base = b;
        altura = h;
    }

    float area() { return base * altura; }
    float perimetro() { return 2 * (base + altura); }
};

