#include <stdio.h>

struct Student {
    char name[20];
    int roll;
    float marks;
};

int main() {
    struct Student s = {"Meena", 12, 91.5};
    printf("%s %d %.1f\n", s.name, s.roll, s.marks);
    return 0;
}