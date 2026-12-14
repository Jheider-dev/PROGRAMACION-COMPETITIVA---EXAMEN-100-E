// Ejercicio 36: Numero perfecto
// CORRECCION: El 0 (y los negativos) se mostraban como "Es perfecto" porque la suma de divisores quedaba en 0. Un numero perfecto debe ser mayor que 0.
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
  int n, i, suma = 0;
  cout << "Ingrese un numero: ";
  cin >> n;
  for (i = 1; i < n; i++) {
    if (n % i == 0) {
      suma = suma + i;
    }
  }
  if (n > 0 && suma == n) {
    cout << "Es perfecto";
  } else {
    cout << "No es perfecto";
  }
  return 0;
}
