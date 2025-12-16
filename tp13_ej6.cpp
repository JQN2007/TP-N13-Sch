#include <iostream>
using namespace std;

class Animal {
public:
    void hacerRuido() {
        cout << "El animal hace un ruido" << endl;
    }

    void comer() {
        cout << "El animal está comiendo" << endl;
    }
};

class Perro : public Animal {
public:
    void hacerRuido() {
        cout << "El perro ladra" << endl;
    }

    void comer() {
        cout << "El perro come balanceado" << endl;
    }
};

class Gato : public Animal {
public:
    void hacerRuido() {
        cout << "El gato maulla" << endl;
    }

    void comer() {
        cout << "El gato come pescado" << endl;
    }
};

class Pajaro : public Animal {
public:
    void hacerRuido() {
        cout << "El pajaro canta" << endl;
    }

    void comer() {
        cout << "El pajaro come semillas" << endl;
    }
};

int main() {
    Perro p;
    Gato g;
    Pajaro pa;

    p.hacerRuido();
    p.comer();

    g.hacerRuido();
    g.comer();

    pa.hacerRuido();
    pa.comer();

    return 0;
}

