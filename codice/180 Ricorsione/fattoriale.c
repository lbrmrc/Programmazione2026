#include <stdio.h>

int fatt(int n) {
  if (n == 0) // caso base
    return 1;
  else // caso ricorsivo
    return n * fatt(n - 1);
}

int main() {
    printf("%d\n", fatt(5));
    return 0;
}