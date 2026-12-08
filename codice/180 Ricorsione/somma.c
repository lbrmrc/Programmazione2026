#include <stdio.h>

int somma(int n) {
  if (n == 0) // caso base
    return 0;
  else
    return n + somma(n - 1); // caso ricorsivo
}

int main() {
  printf("%d\n", somma(5));
  return 0;
}