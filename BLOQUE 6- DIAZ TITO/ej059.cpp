// Ejercicio 59: Rotacion de elementos
// CORRECCION: Con 0 elementos accedia a a[-1] (fuera del arreglo). Ademas, con K muy grande repetia rotaciones inutiles y con K negativo no hacia nada. Ahora se calcula K % N (rotar N posiciones deja todo igual) y un K negativo rota hacia la izquierda.
#include <iostream>
using namespace std;

int main() {
  int n, k, i, r, a[100], ultimo;
  cout << "Cuantos numeros: ";
  cin >> n;
  if (n <= 0 || n > 100) {
    cout << "La cantidad debe estar entre 1 y 100";
    return 0;
  }
  for (i = 0; i < n; i++) {
    cin >> a[i];
  }
  cout << "Cuantas posiciones rotar: ";
  cin >> k;
  k = k % n;
  if (k < 0) {
    k = k + n;
  }
  for (r = 1; r <= k; r++) {
    ultimo = a[n - 1];
    for (i = n - 1; i > 0; i--) {
      a[i] = a[i - 1];
    }
    a[0] = ultimo;
  }
  for (i = 0; i < n; i++) {
    cout << a[i] << " ";
  }
  return 0;
}
