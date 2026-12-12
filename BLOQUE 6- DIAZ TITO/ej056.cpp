// Ejercicio 56: Invertir arreglo
#include <iostream>
using namespace std;

int main() {
  int n, i, a[100], aux;
  cout << "Cuantos numeros: ";
  cin >> n;
  for (i = 0; i < n; i++) {
    cin >> a[i];
  }
  for (i = 0; i < n / 2; i++) {
    aux = a[i];
    a[i] = a[n - 1 - i];
    a[n - 1 - i] = aux;
  }
  for (i = 0; i < n; i++) {
    cout << a[i] << " ";
  }
  return 0;
}
