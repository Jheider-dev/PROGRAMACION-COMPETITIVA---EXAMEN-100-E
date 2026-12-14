// Ejercicio 12: Par o impar
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
  int n;
  cout << "Ingrese un numero: ";
  cin >> n;
  if (n % 2 == 0) {
    cout << "Es par";
  } else {
    cout << "Es impar";
  }
  return 0;
}
