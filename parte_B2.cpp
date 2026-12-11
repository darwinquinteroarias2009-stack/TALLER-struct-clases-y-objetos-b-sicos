//Ejercicio B2 — Cuenta bancaria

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
            saldo += monto;
        }
    }

    bool retirar(double monto) {
        if (monto > 0 && monto <= saldo) {
            saldo -= monto;
            return true;
        }

        return false;
    }

    void imprimir() {
        cout << "\n--- ESTADO DE LA CUENTA ---" << endl;
        cout << "Titular: " << titular << endl;
        cout << "Saldo final: $" << saldo << endl;
    }
};

int main() {

    string nombre;
    double saldoInicial, deposito, retiro;

    cout << "Ingrese el nombre del titular: ";
    getline(cin, nombre);

    cout << "Ingrese el saldo inicial: ";
    cin >> saldoInicial;

    cout << "Ingrese el monto a depositar: ";
    cin >> deposito;

    cout << "Ingrese el monto a retirar: ";
    cin >> retiro;

    CuentaBancaria cuenta;

    cuenta.setTitular(nombre);
    cuenta.setSaldoInicial(saldoInicial);

    cuenta.depositar(deposito);

    if (cuenta.retirar(retiro)) {
        cout << "\nRetiro exitoso." << endl;
    } else {
        cout << "\nRetiro fallido." << endl;
    }

    cuenta.imprimir();

    return 0;
}
