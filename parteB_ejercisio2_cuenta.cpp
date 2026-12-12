#include <iostream>
#include <string>
using namespace std;

class CuentaBancaria {
private:
    string titular;
    double saldo;

public:
    void setTitular(string t) {
        titular = t;
    }

    void setSaldoInicial(double s) {
        if (s >= 0) {
            saldo = s;
        } else {
            saldo = 0;
        }
    }

    string getTitular() {
        return titular;
    }

    double getSaldo() {
        return saldo;
    }

    void depositar(double monto) {
        if (monto > 0) {
            saldo = saldo + monto;
        }
    }

    bool retirar(double monto) {
        if (monto > 0 && monto <= saldo) {
            saldo = saldo - monto;
            return true;
        } else {
            return false;
        }
    }

    void imprimir() {
        cout << "\n--- Cuenta bancaria ---" << "\n";
        cout << "Titular: " << titular << "\n";
        cout << "Saldo final: " << saldo << "\n";
    }
};

int main() {
    CuentaBancaria cuenta;

    string nombre;
    double saldo, deposito, retiro;

    cout << "Ingrese el nombre del titular: ";
    getline(cin, nombre);

    cout << "Ingrese el saldo inicial: ";
    cin >> saldo;

    cout << "Ingrese el monto a depositar: ";
    cin >> deposito;

    cout << "Ingrese el monto a retirar: ";
    cin >> retiro;

    cuenta.setTitular(nombre);
    cuenta.setSaldoInicial(saldo);

    cuenta.depositar(deposito);

    if (cuenta.retirar(retiro)) {
        cout << "Retiro realizado correctamente." << "\n";
    } else {
        cout << "Retiro fallido." << "\n";
    }

    cuenta.imprimir();

    return 0;
}
