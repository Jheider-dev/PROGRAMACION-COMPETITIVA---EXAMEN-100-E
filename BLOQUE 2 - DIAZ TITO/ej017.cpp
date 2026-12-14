// Ejercicio 17: Calculadora
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
  float a, b;
  char op;
  cout << "Ingrese numero, operador (+ - * /) y numero: ";
  cin >> a >> op >> b;
  switch (op) {
    case '+':
      cout << a + b;
      break;
    case '-':
      cout << a - b;
      break;
    case '*':
      cout << a * b;
      break;
    case '/':
      if (b != 0) {
        cout << a / b;
      } else {
        cout << "No se puede dividir entre 0";
      }
      break;
    default:
      cout << "Operador no valido";
  }
  return 0;
}
