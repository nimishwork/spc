#include <stdio.h>

int main() {
    int ch, a = 10, b = 4;
    do {
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("%d\n", a + b);
                break;
            case 2:
                printf("%d\n", a - b);
                break;
            case 3:
                printf("%d\n", a * b);
                break;
        }
    } while (ch != 0);
    return 0;
}