// Ejercicio 34: Primos gemelos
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
  int n, i;
  cout << "Ingrese N: ";
  cin >> n;
  for (i = 2; i + 2 <= n; i++) {
    if (esPrimo(i) && esPrimo(i + 2)) {
      cout << "(" << i << ", " << i + 2 << ") ";
    }
  }
  return 0;
}
