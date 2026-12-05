#include <stdio.h>

int main() {
    int a[] = {4, 8, 15, 16, 23, 42};
    int n = 6, key = 16, i, found = -1;
    for (i = 0; i < n; i++) {
        if (a[i] == key) {
            found = i;
            break;
        }
    }
    if (found != -1)
        printf("Found at index %d\n", found);
    else
        printf("Not found\n");
    return 0;
}