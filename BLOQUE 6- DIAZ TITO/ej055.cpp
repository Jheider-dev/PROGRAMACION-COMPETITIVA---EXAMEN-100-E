// Ejercicio 55: Contar positivos, negativos y ceros
#include <iostream>
using namespace std;

int main() {
  int n, i, a[100], pos = 0, neg = 0, ceros = 0;
  cout << "Cuantos numeros: ";
  cin >> n;
  for (i = 0; i < n; i++) {
    cin >> a[i];
    if (a[i] > 0) {
      pos++;
    } else if (a[i] < 0) {
      neg++;
    } else {
      ceros++;
    }
  }
  cout << "Positivos: " << pos << endl;
  cout << "Negativos: " << neg << endl;
  cout << "Ceros: " << ceros;
  return 0;
}
