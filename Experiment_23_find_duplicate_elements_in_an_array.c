#include <stdio.h>

int main(void)
{
    int a[100], n, i, j, found;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Duplicate elements: ");
    found = 0;
    for (i = 0; i < n; i++) {
        int alreadyPrinted = 0;
        for (j = 0; j < i; j++)
            if (a[i] == a[j]) alreadyPrinted = 1;

        if (alreadyPrinted) continue;

        for (j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                printf("%d ", a[i]);
                found = 1;
                break;
            }
        }
    }

    if (!found) printf("None");
    printf("\n");
    return 0;
}


============================================================
