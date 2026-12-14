// Ejercicio 37: Numeros amigos
// CORRECCION: Un numero perfecto (por ejemplo 6 y 6) cumplia la condicion y se mostraba como "Son amigos". Los numeros amigos deben ser distintos (ejemplo: 220 y 284).
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int sumaDivisores(int n) {
  int i, suma = 0;
  for (i = 1; i < n; i++) {
    if (n % i == 0) {
      suma = suma + i;
    }
  }
  return suma;
}

int main() {
  int a, b;
  cout << "Ingrese dos numeros: ";
  cin >> a >> b;
  if (a != b && sumaDivisores(a) == b && sumaDivisores(b) == a) {
    cout << "Son amigos";
  } else {
    cout << "No son amigos";
  }
  return 0;
}
