#include <stdio.h>

int main() {
    int a = 12, b = 10;
    printf("%d %d %d\n", a & b, a | b, a ^ b);
    printf("%d\n", a << 1);
    return 0;
}