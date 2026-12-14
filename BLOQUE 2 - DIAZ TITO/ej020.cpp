// Ejercicio 20: Cajero automatico
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
  float saldo = 1000, monto;
  cout << "Su saldo es: " << saldo << endl;
  cout << "Monto a retirar: ";
  cin >> monto;
  if (monto <= 0) {
    cout << "Monto no valido";
  } else if (monto > saldo) {
    cout << "Saldo insuficiente";
  } else {
    saldo = saldo - monto;
    cout << "Retiro exitoso. Nuevo saldo: " << saldo;
  }
  return 0;
}
