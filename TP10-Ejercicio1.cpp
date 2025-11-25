#include <iostream>
#include <string>
#include <vector>
using namespace std;

class alumno{
private:
    string nombre;
    double nota1, nota2, nota3;

public:
    alumno(string n, double n1, double n2, double n3)
        : nombre(n), nota1(n1), nota2(n2), nota3(n3){}

    string getNombre() const {return nombre; }
    double getNota1() const {return nota1; }
    double getNota2() const {return nota2; }
    double getNota3() const {return nota3; }
};

int main(){
    vector<alumno> alumnos;
    int canti;
    string nombre;
    double n1, n2, n3;

    cout<< "Cantidad de alumnos: ";
    cin>>canti;

    for (int i=0; i<canti; i++){
        cout<< "Nombre: ";
        cin>> nombre;
        cout<< "Nota 1: ";
        cin>> n1;
        cout<< "Nota 2: ";
        cin>> n2;
        cout<< "Nota 3: ";
        cin>> n3;

        alumnos.push_back(alumno(nombre, n1, n2, n3));
    }

    cout<< "Datos de los alumnos";
    for(int i=0; i<alumnos.size(); i++){
    cout<< "Nombre: " <<alumnos[i].getNombre()<<endl;
    cout<< "Nota 1: " <<alumnos[i].getNota1()<<endl;
    cout<< "Nota 2: " <<alumnos[i].getNota2()<<endl;
    cout<< "Nota 3: " <<alumnos[i].getNota3()<<endl;
}
    return 0;
}
