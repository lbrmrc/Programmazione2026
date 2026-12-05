#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *alloca_stringa(int quanti_byte) {
  char *pc;
  pc = (char *)malloc(quanti_byte);
  if (pc == NULL) {
    printf("Errore di allocazione\n");
    exit(1);
  }
  return pc;
}

int main() {
  char *s;

  s = alloca_stringa(10);
  strcpy(s, "Hello\n");
  printf("%s", s);
  free(s);
  s = NULL;
  printf("%s", s);
}