#include <stdio.h>
#define DIM 10
// dimensione fisica DIMxDIM

int lettura(int a[][DIM]) {
  int dl;
  printf("Numero di righe e colonne?\n");
  scanf("%d", &dl);
  int i, j;
  for (i = 0; i < dl; i++)
    for (j = 0; j < dl; j++)
      scanf("%d", &a[i][j]);
  return dl;
}

int simm(int a[][DIM], int dl) {
  int i, j;

  for (i = 0; i < dl - 2; i++)
    for (j = i + 1; j < dl; j++)
      if (a[i][j] != a[j][i])
        return 0;
  return 1;
}

int main() {
  int m[DIM][DIM];
  int dl;

  dl = lettura(m);
  if (simm(m, dl))
    printf("Simmetrica\n");
  else
    printf("Non simmetrica\n");
}