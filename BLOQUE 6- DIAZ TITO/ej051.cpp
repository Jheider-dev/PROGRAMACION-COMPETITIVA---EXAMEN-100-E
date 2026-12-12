// Ejercicio 51: Registro de elementos
#include <iostream>
using namespace std;

int main() {
  int n, i, a[100];
  cout << "Cuantos numeros: ";
  cin >> n;
  for (i = 0; i < n; i++) {
    cout << "Numero " << i + 1 << ": ";
    cin >> a[i];
  }
  cout << "Los numeros son: ";
  for (i = 0; i < n; i++) {
    cout << a[i] << " ";
  }
  return 0;
}
