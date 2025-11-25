#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class libro {
private:
    string titulo;
    string autor;
    int anio;
public:
    libro(string t, string a, int n)
        : titulo(t), autor(a), anio(n){}

    string getTitulo() const{return titulo; }
    string getAutor() const{return autor; }
    int getAnio() const{return anio; }
};

int main(){
    vector<libro> libros;
    int cantidad, anio;
    string titulo, autor;

    cout<< "Cantidad de libros: ";
    cin>>cantidad;

    for(int i=0; i<cantidad; i++){
        cout<< "Titulo: ";
        cin>>titulo;
        cout<< "Autor: ";
        cin>>autor;
        cout<< "Año: ";
        cin>>anio;

        libros.push_back(libro(titulo, autor, anio));
    }

    sort(libros.begin(), libros.end(),
         [](const libro& a, const libro& b){
             return a.getAnio()<b.getAnio();
         });

    cout << "LIBROS ORDENDOS POR AÑOS";
    for(const auto& l : libros){
        cout<<l.getTitulo()<< " - " <<l.getAutor()
             << " - " <<l.getAnio()<< endl;
    }
    return 0;
}
