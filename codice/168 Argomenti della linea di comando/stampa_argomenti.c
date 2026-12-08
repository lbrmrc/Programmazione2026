// se chiamo il programma con ./a.out abc 123
// stampa:
// ./a.out
// abc
// 123

#include <stdio.h>

int main(int argc, char *argv[]) {
  int i;
  for (i = 0; i < argc; i++)
    printf("%s\n", argv[i]);
  return 0;
}