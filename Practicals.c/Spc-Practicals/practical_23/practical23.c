#include <stdio.h>

int main(void)
{
    int arr[50], n, i, j, seenBefore, dupCount = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) {
        /* Skip the value if it already appeared before index i */
        seenBefore = 0;
        for (j = 0; j < i; j++) {
            if (arr[j] == arr[i]) {
                seenBefore = 1;
                break;
            }
        }
        if (seenBefore)
            continue;

        /* Print the value if it appears again later in the array */
        for (j = i + 1; j < n; j++) {
            if (arr[j] == arr[i]) {
                printf("%d ", arr[i]);
                dupCount++;
                break;
            }
        }
    }

    if (dupCount == 0)
        printf("None");
    printf("\n");
    return 0;
}
