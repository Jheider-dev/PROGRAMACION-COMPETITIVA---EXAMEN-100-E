// Ejercicio 39: Minimo comun multiplo
// CORRECCION: Con 0 y 0 el programa se caia (division entre 0 al calcular el MCD) y a * b podia desbordarse con numeros grandes. Ahora se piden numeros positivos y se calcula (a / mcd) * b con long long.
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
  int a, b, x, y, residuo, mcd;
  long long mcm;
  cout << "Ingrese dos numeros: ";
  cin >> a >> b;
  if (a <= 0 || b <= 0) {
    cout << "Ingrese numeros positivos";
    return 0;
  }
  x = a;
  y = b;
  while (y != 0) {
    residuo = x % y;
    x = y;
    y = residuo;
  }
  mcd = x;
  mcm = (long long)(a / mcd) * b;
  cout << "El MCM es: " << mcm;
  return 0;
}
