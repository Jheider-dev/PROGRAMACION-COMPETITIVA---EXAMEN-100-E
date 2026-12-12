// Ejercicio 80: Top 10
#include <iostream>
using namespace std;

int main() {
  int n, i, j, tope;
  float notas[100], aux;
  cout << "Cuantos estudiantes: ";
  cin >> n;
  for (i = 0; i < n; i++) {
    cin >> notas[i];
  }
  for (i = 0; i < n - 1; i++) {
    for (j = 0; j < n - 1 - i; j++) {
      if (notas[j] < notas[j + 1]) {
        aux = notas[j];
        notas[j] = notas[j + 1];
        notas[j + 1] = aux;
      }
    }
  }
  tope = n;
  if (n > 10) {
    tope = 10;
  }
  for (i = 0; i < tope; i++) {
    cout << i + 1 << ". " << notas[i] << endl;
  }
  return 0;
}
