// Ejercicio 94: Recorrido de arreglo con punteros
#include <iostream>
using namespace std;

int main() {
  int a[5] = {10, 20, 30, 40, 50};
  int *p = a;
  int i;
  for (i = 0; i < 5; i++) {
    cout << *p << " ";
    p++;
  }
  return 0;
}
