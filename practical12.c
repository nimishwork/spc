#include <stdio.h>

int main(void)
{
    int num, original, temp, digits = 0, remainder, sum = 0;
    int i, power;

    printf("Enter a number: ");
    scanf("%d", &num);
    original = num;

    /* Count the number of digits */
    for (temp = num; temp != 0; temp /= 10)
        digits++;

    /* Add each digit raised to the power 'digits' */
    for (temp = num; temp != 0; temp /= 10) {
        remainder = temp % 10;
        power = 1;
        for (i = 0; i < digits; i++)
            power *= remainder;
        sum += power;
    }

    if (sum == original)
        printf("%d is an Armstrong number.\n", original);
    else
        printf("%d is not an Armstrong number.\n", original);

    return 0;
}
