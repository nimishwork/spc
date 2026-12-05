#include <stdio.h>

int main() {
    int a[5] = {3, 9, 2, 7, 5};
    int i, max = a[0];
    for (i = 1; i < 5; i++)
        if (a[i] > max)
            max = a[i];
    printf("%d\n", max);
    return 0;
}