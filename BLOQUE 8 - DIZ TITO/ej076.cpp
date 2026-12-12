// Ejercicio 76: Merge Sort
#include <iostream>
using namespace std;

int a[100];

void mezclar(int inicio, int medio, int fin) {
  int temp[100], i = inicio, j = medio + 1, k = 0;
  while (i <= medio && j <= fin) {
    if (a[i] <= a[j]) {
      temp[k] = a[i];
      i++;
    } else {
      temp[k] = a[j];
      j++;
    }
    k++;
  }
  while (i <= medio) {
    temp[k] = a[i];
    i++;
    k++;
  }
  while (j <= fin) {
    temp[k] = a[j];
    j++;
    k++;
  }
  for (i = 0; i < k; i++) {
    a[inicio + i] = temp[i];
  }
}

void mergeSort(int inicio, int fin) {
  if (inicio < fin) {
    int medio = (inicio + fin) / 2;
    mergeSort(inicio, medio);
    mergeSort(medio + 1, fin);
    mezclar(inicio, medio, fin);
  }
}

int main() {
  int n, i;
  cout << "Cuantos numeros: ";
  cin >> n;
  for (i = 0; i < n; i++) {
    cin >> a[i];
  }
  mergeSort(0, n - 1);
  for (i = 0; i < n; i++) {
    cout << a[i] << " ";
  }
  return 0;
}
