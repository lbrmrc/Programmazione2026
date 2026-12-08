#include <stdio.h>

int somma_array(int a[], int n) {
  // restituisce la somma dei primi n elementi di a
  if (n == 0)
    return 0;
  else
    return a[n - 1] + somma_array(a, n - 1);
}

int main() {
  int a[8] = {3, 4, 1, 2, 5, 1, 2, 1};

  printf("%d\n", somma_array(a, 8));
  return 0;
}