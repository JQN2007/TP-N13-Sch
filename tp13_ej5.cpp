#include <iostream>
using namespace std;

class Vehiculo {
protected:
    string marca, modelo;
    int anio;

public:
    Vehiculo(string m, string mo, int a) {
        marca = m;
        modelo = mo;
        anio = a;
    }
};

class Coche : public Vehiculo {
private:
    int puertas;

public:
    Coche(string m, string mo, int a, int p) : Vehiculo(m, mo, a) {
        puertas = p;
    }
};

class Motocicleta : public Vehiculo {
private:
    int cilindrada;

public:
    Motocicleta(string m, string mo, int a, int c) : Vehiculo(m, mo, a) {
        cilindrada = c;
    }
};

