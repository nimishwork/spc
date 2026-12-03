#include <stdio.h>

struct Distance {
    int feet;
    int inches;
};

/* Adds two distances and normalizes inches (inches < 12) */
struct Distance addDistance(struct Distance d1, struct Distance d2)
{
    struct Distance sum;

    sum.feet = d1.feet + d2.feet;
    sum.inches = d1.inches + d2.inches;

    sum.feet += sum.inches / 12;
    sum.inches = sum.inches % 12;

    return sum;
}

int main(void)
{
    struct Distance d1, d2, result;

    printf("Enter first distance (feet inches): ");
    scanf("%d %d", &d1.feet, &d1.inches);

    printf("Enter second distance (feet inches): ");
    scanf("%d %d", &d2.feet, &d2.inches);

    result = addDistance(d1, d2);

    printf("\nFirst distance  : %d ft %d in\n", d1.feet, d1.inches);
    printf("Second distance : %d ft %d in\n", d2.feet, d2.inches);
    printf("Sum             : %d ft %d in\n", result.feet, result.inches);
    return 0;
}
