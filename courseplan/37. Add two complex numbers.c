#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

int main() {
    struct Complex a = {2, 3}, b = {4, 5}, c;
    c.real = a.real + b.real;
    c.imag = a.imag + b.imag;
    printf("%.1f + %.1fi\n", c.real, c.imag);
    return 0;
}