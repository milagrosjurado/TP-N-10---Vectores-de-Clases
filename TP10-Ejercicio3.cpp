#include <iostream>
#include <vector>
using namespace std;

class rectangulo {
private:
    double base, altura;
public:
    rectangulo(double b, double h)
	:base(b), altura(h){}

    double area() const{return base*altura; }
    double perimetro() const{return 2*(base+altura); }
};

int main(){
    vector<rectangulo> rectangulos;
    int cantidad;
    double b, h;

    cout<< "Cantidad de rectangulos: ";
    cin>> cantidad;

    for(int i=0; i<cantidad; i++){
        cout<< "Base: ";
        cin>>b;
        cout<< "Altura: ";
        cin>>h;
        rectangulos.push_back(rectangulo(b, h));
    }

    cout << "DATOS DE LOS RECTANGULOS";
    for(const auto& r : rectangulos){
        cout<< "Area: " <<r.area()<<endl;
        cout<< "Perimetro: " <<r.perimetro()<< endl;
        cout<<endl;
    }
    return 0;
}
