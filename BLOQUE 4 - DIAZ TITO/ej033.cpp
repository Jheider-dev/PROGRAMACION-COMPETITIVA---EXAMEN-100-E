// Ejercicio 33: Cantidad de primos hasta N
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

bool esPrimo(int n) {
  int i, divisores = 0;
  for (i = 1; i <= n; i++) {
    if (n % i == 0) {
      divisores++;
    }
  }
  return divisores == 2;
}

int main() {
  int n, i, cont = 0;
  cout << "Ingrese N: ";
  cin >> n;
  for (i = 1; i <= n; i++) {
    if (esPrimo(i)) {
      cont++;
    }
  }
  cout << "Hay " << cont << " numeros primos";
  return 0;
}
