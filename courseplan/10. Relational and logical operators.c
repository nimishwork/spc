#include <stdio.h>

int main() {
    int a = 5, b = 3;
    printf("%d\n", a > b);
    printf("%d\n", a == b);
    printf("%d\n", a > b && b > 1);
    printf("%d\n", a < b || a != b);
    return 0;
}