// Ejercicio 32: Primos en un intervalo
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
  int a, b, i;
  cout << "Ingrese el inicio y el fin: ";
  cin >> a >> b;
  for (i = a; i <= b; i++) {
    if (esPrimo(i)) {
      cout << i << " ";
    }
  }
  return 0;
}
