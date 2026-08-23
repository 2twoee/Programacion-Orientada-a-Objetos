/* Este ejercicio es de una cuenta bancaria, consiste en practicar con encapsulamiento, clases y objetos en c++*/

#include <iostream>
#include <string>


using namespace std;

class CuentaBancaria {
    private:
   string Titular;
   double Saldo;

   public:
   CuentaBancaria(string nombre, double SaldoInicial = 0.0)
    :Titular(nombre), Saldo(SaldoInicial >=0? : SaldoInicial = 0.0){}
   
    void Depositar(double Monto){
        if(Monto > 0){
            Saldo+=Monto;
            cout<<"Monto de: "<<Monto<<" fue agregado a la cuenta, tu saldo ahora es de: "<<Saldo<<"\n";
        }
        else {
            cout<<"No se pudo procesar la transcaccion de: "<<Monto<<" reintentar otra vez";
        }

    }

    void Retirar (double Monto){
        if(Monto <=0){
            cout<<" No se pudo realizar la transaccion monto no valido \n";
        }
        else {
            if (Monto > Saldo) {
                cout<<"Saldo insuficiente para realizar la operacion \n";
            }else {
            Saldo -= Monto;
            cout<<"Operacion realizada con exito, su saldo actual es de : "<<Saldo<<"\n";
            }
        }
    }

    double ConsultarSaldo() const {
        return Saldo;
    }

};

int main (){
    CuentaBancaria Cuenta01 ("Elias", 100);
    Cuenta01.Depositar(6500);
    Cuenta01.ConsultarSaldo();
    return 0;
}