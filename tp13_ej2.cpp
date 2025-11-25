#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Mesa {
private:
    int comensales;
    string estado; // "libre" o "ocupada"

public:
    Mesa(int c) {
        comensales = c;
        estado = "libre";
    }

    string getEstado() { return estado; }
    void ocupar() { estado = "ocupada"; }
    void liberar() { estado = "libre"; }
};

class Restaurante {
private:
    vector<Mesa> mesas;

public:
    Restaurante(int cantidadMesas) {
        for (int i = 0; i < cantidadMesas; i++)
            mesas.push_back(Mesa(4));
    }

    bool reservarMesa() {
        for (int i = 0; i < (int)mesas.size(); i++) {
            if (mesas[i].getEstado() == "libre") {
                mesas[i].ocupar();
                return true;
            }
        }
        return false;
    }

    void liberarMesa(int index) {
        if (index >= 0 && index < (int)mesas.size())
            mesas[index].liberar();
    }

    int mesasLibres() {
        int cant = 0;
        for (int i = 0; i < (int)mesas.size(); i++) {
            if (mesas[i].getEstado() == "libre")
                cant++;
        }
        return cant;
    }
};

int main() {
    Restaurante r(5);
    r.reservarMesa();
    cout << "Mesas libres: " << r.mesasLibres() << endl;
}

