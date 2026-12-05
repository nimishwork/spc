#include <stdio.h>

struct Student {
    int roll;
    int marks;
};

int main() {
    struct Student s[3] = {{1, 70}, {2, 85}, {3, 90}};
    int i, total = 0;
    for (i = 0; i < 3; i++)
        total += s[i].marks;
    printf("Total: %d\n", total);
    return 0;
}