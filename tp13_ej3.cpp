#include <iostream>
#include <vector>
using namespace std;

class Empleado {
private:
    string nombre;
    float salario;
    string departamento;

public:
    Empleado(string n, float s, string d) {
        nombre = n;
        salario = s;
        departamento = d;
    }

    float getSalario() { return salario; }
    string getDepartamento() { return departamento; }
    string getNombre() { return nombre; }
};

class Empresa {
private:
    vector<Empleado> empleados;

public:
    void agregarEmpleado(Empleado e) {
        empleados.push_back(e);
    }

    float nominaTotal() {
        float total = 0;
        for (int i = 0; i < (int)empleados.size(); i++)
            total += empleados[i].getSalario();
        return total;
    }

    Empleado empleadoMayorSalario() {
        Empleado mayor = empleados[0];
        for (int i = 1; i < (int)empleados.size(); i++) {
            if (empleados[i].getSalario() > mayor.getSalario())
                mayor = empleados[i];
        }
        return mayor;
    }

    void listarPorDepartamento(string dep) {
        for (int i = 0; i < (int)empleados.size(); i++) {
            if (empleados[i].getDepartamento() == dep)
                cout << empleados[i].getNombre() << endl;
        }
    }
};

int main() {
    Empresa e;
    e.agregarEmpleado(Empleado("Ana", 200000, "Ventas"));
    e.agregarEmpleado(Empleado("Luis", 300000, "IT"));

    cout << "Nomina total: " << e.nominaTotal() << endl;
}

