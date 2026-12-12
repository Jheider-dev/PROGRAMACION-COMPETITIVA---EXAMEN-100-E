// Ejercicio 95: Suma mediante punteros
#include <iostream>
using namespace std;

int main() {
  int a[5] = {10, 20, 30, 40, 50};
  int *p = a;
  int i, suma = 0;
  for (i = 0; i < 5; i++) {
    suma = suma + *p;
    p++;
  }
  cout << "La suma es: " << suma;
  return 0;
}
