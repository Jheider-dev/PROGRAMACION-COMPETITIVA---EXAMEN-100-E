// Ejercicio 73: Selection Sort (seleccion)
#include <iostream>
using namespace std;

int main() {
  int n, i, j, a[100], aux, posMenor;
  cout << "Cuantos numeros: ";
  cin >> n;
  for (i = 0; i < n; i++) {
    cin >> a[i];
  }
  for (i = 0; i < n - 1; i++) {
    posMenor = i;
    for (j = i + 1; j < n; j++) {
      if (a[j] < a[posMenor]) {
        posMenor = j;
      }
    }
    aux = a[i];
    a[i] = a[posMenor];
    a[posMenor] = aux;
  }
  for (i = 0; i < n; i++) {
    cout << a[i] << " ";
  }
  return 0;
}
