// Ejercicio 54: Mayor y menor
// CORRECCION: Con 0 numeros leia a[0] sin haberlo llenado y mostraba basura como mayor y menor. Ahora se valida la cantidad (1 a 100).
#include <iostream>
using namespace std;

int main() {
  int n, i, a[100], mayor, menor;
  cout << "Cuantos numeros: ";
  cin >> n;
  if (n <= 0 || n > 100) {
    cout << "La cantidad debe estar entre 1 y 100";
    return 0;
  }
  for (i = 0; i < n; i++) {
    cin >> a[i];
  }
  mayor = a[0];
  menor = a[0];
  for (i = 1; i < n; i++) {
    if (a[i] > mayor) {
      mayor = a[i];
    }
    if (a[i] < menor) {
      menor = a[i];
    }
  }
  cout << "Mayor: " << mayor << endl;
  cout << "Menor: " << menor;
  return 0;
}
