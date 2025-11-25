#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class persona{
private:
    string nombre;
    int edad;
public:
    persona(string n, int e):nombre(n), edad(e){}
    string getNombre(){return nombre; }
    int getEdad(){return edad; }
};

int main(){
    vector<persona> personas;
    int cantidad;
    cout<< "Ingresar cantidad de personas: ";
    cin>>cantidad;

    for (int i=0; i<cantidad; i++) {
        string nombre;
        int edad;
        cout<< "Ingresar nombre: ";
        cin>>nombre;
        cout<< "Ingresar edad: ";
        cin>>edad;
        personas.push_back(persona(nombre, edad));
    }

    sort(personas.begin(), personas.end(), [](persona a, persona b){
        return a.getEdad()<b.getEdad();}
        );

    cout<< "Personas ordenadas por edad:";
    for(auto& p:personas){
        cout<< "Nombre: " <<p.getNombre()<< ", Edad: " <<p.getEdad()<<endl;
    }
    return 0;
}
