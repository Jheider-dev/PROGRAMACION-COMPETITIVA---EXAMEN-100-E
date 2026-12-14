// Ejercicio 35: Descomposicion en factores primos
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
  int n, d = 2;
  cout << "Ingrese un numero: ";
  cin >> n;
  while (n > 1) {
    if (n % d == 0) {
      cout << d << " ";
      n = n / d;
    } else {
      d++;
    }
  }
  return 0;
}
