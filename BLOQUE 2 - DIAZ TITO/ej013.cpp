// Ejercicio 13: Mayor de dos numeros
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
  int a, b;
  cout << "Ingrese dos numeros: ";
  cin >> a >> b;
  if (a > b) {
    cout << "El mayor es " << a;
  } else if (b > a) {
    cout << "El mayor es " << b;
  } else {
    cout << "Son iguales";
  }
  return 0;
}
