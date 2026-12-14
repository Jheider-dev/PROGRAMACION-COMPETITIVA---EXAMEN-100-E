// Ejercicio 31: Numero primo
// CORRECCION: La explicacion decia que se prueba dividir entre 2, 3, 4..., pero el codigo cuenta todos los divisores. El codigo estaba bien; se corrigio la explicacion para que coincida.
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
  int n, i, divisores = 0;
  cout << "Ingrese un numero: ";
  cin >> n;
  for (i = 1; i <= n; i++) {
    if (n % i == 0) {
      divisores++;
    }
  }
  if (divisores == 2) {
    cout << "Es primo";
  } else {
    cout << "No es primo";
  }
  return 0;
}
