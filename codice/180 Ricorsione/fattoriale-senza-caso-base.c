#include <stdio.h>

int fatt(int n) {
    return n * fatt(n - 1);
}

int main() {
    printf("%d\n", fatt(5));
    return 0;
}