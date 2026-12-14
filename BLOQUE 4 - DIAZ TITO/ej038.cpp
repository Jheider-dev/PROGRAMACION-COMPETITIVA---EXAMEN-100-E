// Ejercicio 38: Maximo comun divisor (Euclides)
// CORRECCION: Con numeros negativos podia dar un MCD negativo. Ahora se trabaja con los valores absolutos.
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
  int a, b, residuo;
  cout << "Ingrese dos numeros: ";
  cin >> a >> b;
  if (a < 0) {
    a = -a;
  }
  if (b < 0) {
    b = -b;
  }
  while (b != 0) {
    residuo = a % b;
    a = b;
    b = residuo;
  }
  cout << "El MCD es: " << a;
  return 0;
}
