#include <stdio.h>

int main(void)
{
    int num, temp, count = 0, rev = 0, rem;

    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num < 0)
        num = -num;              /* work with the absolute value */

    /* Count digits (do-while also handles the value 0 correctly) */
    temp = num;
    do {
        count++;
        temp /= 10;
    } while (temp != 0);

    /* Reverse the digits */
    for (temp = num; temp != 0; temp /= 10) {
        rem = temp % 10;
        rev = rev * 10 + rem;
    }

    printf("Number of digits  : %d\n", count);
    printf("Reverse of number : %d\n", rev);
    return 0;
}
