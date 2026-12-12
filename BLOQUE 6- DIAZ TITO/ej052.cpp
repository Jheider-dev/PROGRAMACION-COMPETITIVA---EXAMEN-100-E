// Ejercicio 52: Suma de elementos
#include <iostream>
using namespace std;

int main() {
  int n, i, a[100], suma = 0;
  cout << "Cuantos numeros: ";
  cin >> n;
  for (i = 0; i < n; i++) {
    cin >> a[i];
    suma = suma + a[i];
  }
  cout << "La suma es: " << suma;
  return 0;
}
