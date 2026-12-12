// Ejercicio 74: Insertion Sort (insercion)
#include <iostream>
using namespace std;

int main() {
  int n, i, j, a[100], clave;
  cout << "Cuantos numeros: ";
  cin >> n;
  for (i = 0; i < n; i++) {
    cin >> a[i];
  }
  for (i = 1; i < n; i++) {
    clave = a[i];
    j = i - 1;
    while (j >= 0 && a[j] > clave) {
      a[j + 1] = a[j];
      j--;
    }
    a[j + 1] = clave;
  }
  for (i = 0; i < n; i++) {
    cout << a[i] << " ";
  }
  return 0;
}
