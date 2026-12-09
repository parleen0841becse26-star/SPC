#include <stdio.h>

int globalCount = 100;

void showStatic(void)
{
    static int count = 0;
    count++;
    printf("Static count = %d\n", count);
}

int main(void)
{
    auto int a = 10;
    register int r = 20;
    extern int globalCount;

    printf("Auto variable = %d\n", a);
    printf("Register variable = %d\n", r);
    printf("Extern variable = %d\n", globalCount);

    showStatic();
    showStatic();
    showStatic();

    return 0;
}


============================================================
