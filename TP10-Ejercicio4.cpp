#include <iostream>
#include <vector>
using namespace std;

class cuentaBancaria {
private:
    int numero;
    string titular;
    double saldo;
public:
    cuentaBancaria(int n, string t, double s)
        : numero(n), titular(t), saldo(s){}

    int getNumero() const{return numero; }
    string getTitular() const{return titular; }
    double getSaldo() const{return saldo; }

    void depositar(double monto){saldo+=monto; }
    void retirar(double monto){saldo-=monto; }
};

int main() {
    vector<cuentaBancaria> cuentas;
    int cantidad, num;
    string titular;
    double saldo;

    cout<< "Cantidad de cuentas: ";
    cin>>cantidad;

    for(int i=0; i<cantidad; i++){
        cout<< "Numero: ";
        cin>>num;
        cout<< "Titular: ";
        cin>>titular;
        cout<< "Saldo: ";
        cin>>saldo;

        cuentas.push_back(cuentaBancaria(num, titular, saldo));
    }

    cout << "CUENTAS BANCARIAS";
    for(const auto& c : cuentas){
        cout<<c.getNumero()<< " - "
             <<c.getTitular()<< " - Saldo: " <<c.getSaldo()<<endl;
    }

    int buscar;
    cout<< "Ingrese numero de cuenta para operar: ";
    cin>>buscar;

    for(auto& c : cuentas){
        if(c.getNumero()==buscar){
            int opcion;
            double monto;

            cout<< "1) Depositar\n2) Retirar\n";
            cin>>opcion;
            cout<< "Monto: ";
            cin>>monto;
            if (opcion == 1) c.depositar(monto);
            else c.retirar(monto);

            cout<< "Nuevo saldo: " <<c.getSaldo()<<endl;
        }
    }
    return 0;
}
