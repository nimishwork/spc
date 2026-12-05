#include <stdio.h>

int main() {
    int i = 10;
    float f = 3.5;
    char ch = 'Z';
    printf("%d %.1f %c\n", i, f, ch);
    printf("%lu %lu %lu\n", sizeof(int), sizeof(float), sizeof(char));
    return 0;
}