#include <stdio.h>

typedef struct {
    int length;
    int width;
} Rect;

int main() {
    Rect r = {6, 4};
    printf("Area: %d\n", r.length * r.width);
    return 0;
}