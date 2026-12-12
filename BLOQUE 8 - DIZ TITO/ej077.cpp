// Ejercicio 77: Quick Sort
// CORRECCION: La linea int pivote = a[der] se ejecutaba antes de comprobar si izq >= der. Cuando der era -1 leia a[-1], una posicion fuera del arreglo (comportamiento indefinido). Ahora el pivote se lee despues de la comprobacion.
#include <iostream>
using namespace std;

int a[100];

void quickSort(int izq, int der) {
  int pivote, i = izq, j, aux;
  if (izq >= der) {
    return;
  }
  pivote = a[der];
  for (j = izq; j < der; j++) {
    if (a[j] < pivote) {
      aux = a[i];
      a[i] = a[j];
      a[j] = aux;
      i++;
    }
  }
  aux = a[i];
  a[i] = a[der];
  a[der] = aux;
  quickSort(izq, i - 1);
  quickSort(i + 1, der);
}

int main() {
  int n, i;
  cout << "Cuantos numeros: ";
  cin >> n;
  for (i = 0; i < n; i++) {
    cin >> a[i];
  }
  quickSort(0, n - 1);
  for (i = 0; i < n; i++) {
    cout << a[i] << " ";
  }
  return 0;
}
