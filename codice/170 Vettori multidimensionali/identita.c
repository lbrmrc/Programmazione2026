#include <stdio.h>

int main() {
  int m[3][3]; // 3 righe, 3 colonne

  int i, j;

  for (i = 0; i < 3; i++) {
    // iterazione sulle righe
    for (j = 0; j < 3; j++) {
      // iterazione sugli elementi della riga i
      m[i][j] = (i == j);
    }
  }
}