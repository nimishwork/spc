#include <stdio.h>

int main() {
    int a = 5, b;
    b = a++;
    printf("%d %d\n", a, b);
    b = ++a;
    printf("%d %d\n", a, b);
    return 0;
}