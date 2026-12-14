// Ejercicio 40: Numero de Armstrong
// CORRECCION: En numeros de 10 digitos la potencia podia desbordar un int. Se cambio a long long.
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
  int n, copia, digitos = 0, d, i;
  long long suma = 0, potencia;
  cout << "Ingrese un numero: ";
  cin >> n;
  copia = n;
  while (copia > 0) {
    digitos++;
    copia = copia / 10;
  }
  copia = n;
  while (copia > 0) {
    d = copia % 10;
    potencia = 1;
    for (i = 1; i <= digitos; i++) {
      potencia = potencia * d;
    }
    suma = suma + potencia;
    copia = copia / 10;
  }
  if (suma == n) {
    cout << "Es de Armstrong";
  } else {
    cout << "No es de Armstrong";
  }
  return 0;
}
