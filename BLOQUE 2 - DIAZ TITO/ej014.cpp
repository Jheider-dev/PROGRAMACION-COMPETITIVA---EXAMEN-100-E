// Ejercicio 14: Mayor de tres numeros
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
  int a, b, c, mayor;
  cout << "Ingrese tres numeros: ";
  cin >> a >> b >> c;
  mayor = a;
  if (b > mayor) {
    mayor = b;
  }
  if (c > mayor) {
    mayor = c;
  }
  cout << "El mayor es: " << mayor;
  return 0;
}
