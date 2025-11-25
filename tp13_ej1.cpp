#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Libro {
private:
    string titulo;
    string autor;
    int paginas;

public:
    Libro(string t, string a, int p) {
        titulo = t;
        autor = a;
        paginas = p;
    }

    string getTitulo() { return titulo; }
    int getPaginas() { return paginas; }
};

class Biblioteca {
private:
    vector<Libro> libros;

public:
    void agregarLibro(Libro l) {
        libros.push_back(l);
    }

    void eliminarLibro(string titulo) {
        for (int i = 0; i < (int)libros.size(); i++) {
            if (libros[i].getTitulo() == titulo) {
                libros.erase(libros.begin() + i);
                return;
            }
        }
    }

    bool buscarLibro(string titulo) {
        for (int i = 0; i < (int)libros.size(); i++) {
            if (libros[i].getTitulo() == titulo)
                return true;
        }
        return false;
    }

    int totalPaginas() {
        int suma = 0;
        for (int i = 0; i < (int)libros.size(); i++)
            suma += libros[i].getPaginas();
        return suma;
    }
};

int main() {
    Biblioteca b;
    b.agregarLibro(Libro("1984", "Orwell", 300));
    b.agregarLibro(Libro("It", "King", 1200));

    cout << "Total paginas: " << b.totalPaginas() << endl;

    return 0;
}

