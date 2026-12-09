#include <stdio.h>

int shared = 50;    /* global variable, used through extern below */

/* static local variable keeps its value between calls */
void showStatic(void)
{
    static int count = 0;
    count++;
    printf("  static count = %d\n", count);
}

/* auto local variable is created fresh on every call */
void showAuto(void)
{
    auto int local = 10;
    local++;
    printf("  auto local = %d\n", local);
}

int main(void)
{
    register int i;          /* request to store i in a CPU register */
    int sum = 0;

    extern int shared;       /* refers to the global 'shared' above */

    printf("extern shared = %d\n", shared);

    for (i = 1; i <= 5; i++)
        sum += i;
    printf("register i (loop ended), sum = %d\n", sum);

    printf("Calling showAuto() twice:\n");
    showAuto();
    showAuto();

    printf("Calling showStatic() three times:\n");
    showStatic();
    showStatic();
    showStatic();

    shared = 99;
    printf("shared after change = %d\n", shared);
    return 0;
}
