// Ejercicio 78: Comparacion de algoritmos
#include <iostream>
using namespace std;

int main() {
  int n, i, j, aux, pos, clave;
  int original[100], b[100], s[100], ins[100];
  int compB = 0, compS = 0, compI = 0;
  cout << "Cuantos numeros: ";
  cin >> n;
  for (i = 0; i < n; i++) {
    cin >> original[i];
    b[i] = original[i];
    s[i] = original[i];
    ins[i] = original[i];
  }
  // Burbuja
  for (i = 0; i < n - 1; i++) {
    for (j = 0; j < n - 1 - i; j++) {
      compB++;
      if (b[j] > b[j + 1]) {
        aux = b[j];
        b[j] = b[j + 1];
        b[j + 1] = aux;
      }
    }
  }
  // Seleccion
  for (i = 0; i < n - 1; i++) {
    pos = i;
    for (j = i + 1; j < n; j++) {
      compS++;
      if (s[j] < s[pos]) {
        pos = j;
      }
    }
    aux = s[i];
    s[i] = s[pos];
    s[pos] = aux;
  }
  // Insercion
  for (i = 1; i < n; i++) {
    clave = ins[i];
    j = i - 1;
    while (j >= 0) {
      compI++;
      if (ins[j] > clave) {
        ins[j + 1] = ins[j];
        j--;
      } else {
        break;
      }
    }
    ins[j + 1] = clave;
  }
  cout << "Comparaciones Burbuja: " << compB << endl;
  cout << "Comparaciones Seleccion: " << compS << endl;
  cout << "Comparaciones Insercion: " << compI;
  return 0;
}
