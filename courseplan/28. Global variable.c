#include <stdio.h>

int total = 100;

void show() {
    printf("%d\n", total);
}

int main() {
    total += 50;
    show();
    return 0;
}