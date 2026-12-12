// Ejercicio 75: Shell Sort
#include <iostream>
using namespace std;

int main() {
  int n, i, j, gap, a[100], aux;
  cout << "Cuantos numeros: ";
  cin >> n;
  for (i = 0; i < n; i++) {
    cin >> a[i];
  }
  for (gap = n / 2; gap > 0; gap = gap / 2) {
    for (i = gap; i < n; i++) {
      aux = a[i];
      j = i;
      while (j >= gap && a[j - gap] > aux) {
        a[j] = a[j - gap];
        j = j - gap;
      }
      a[j] = aux;
    }
  }
  for (i = 0; i < n; i++) {
    cout << a[i] << " ";
  }
  return 0;
}
