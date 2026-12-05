#include <stdio.h>
#include <string.h>

int main() {
    char a[30] = "Hello";
    char b[] = " World";
    strcat(a, b);
    printf("%s\n", a);
    printf("%lu\n", strlen(a));
    printf("%d\n", strcmp("abc", "abd") < 0);
    return 0;
}