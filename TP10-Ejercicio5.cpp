#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class empleado{
private:
    string nombre;
    double salario;
    string departamento;
public:
    empleado(string n, double s, string d)
        : nombre(n), salario(s), departamento(d){}

    string getNombre() const{return nombre; }
    double getSalario() const{return salario; }
    string getDepartamento() const{return departamento; }
};

int main() {
    vector<empleado> empleados;
    int cantidad;
    string nombre, dep;
    double salario;

    cout<< "Cantidad de empleados: ";
    cin>>cantidad;

    for(int i=0; i<cantidad; i++){
        cout<< "Nombre: ";
        cin>>nombre;
        cout<< "Salario: ";
        cin>>salario;
        cout<< "Departamento: ";
        cin>>dep;

        empleados.push_back(empleado(nombre, salario, dep));
    }

    sort(empleados.begin(), empleados.end(),
         [](const empleado& a, const empleado& b){
             return a.getSalario()>b.getSalario();
         });

    cout<< "EMPLEADOS ORDENADOS POR SALARIO";
    for(const auto& e : empleados){
        cout<<e.getNombre()<< " - $" <<e.getSalario()
             << " - " <<e.getDepartamento()<<endl;
    }
    return 0;
}
