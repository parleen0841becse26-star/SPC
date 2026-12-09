#include <stdio.h>
#include <string.h>

void reverseString(char s[])
{
    int i, j;
    char temp;
    for (i = 0, j = (int)strlen(s) - 1; i < j; i++, j--) {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }
}

int main(void)
{
    char s1[100], s2[100], copy[100];
    int choice;

    printf("Enter first string: ");
    scanf("%99s", s1);
    printf("Enter second string: ");
    scanf("%99s", s2);

    do {
        printf("\n1. Length\n2. Concatenate\n3. Copy\n");
        printf("4. Compare\n5. Reverse\n0. Exit\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length = %zu\n", strlen(s1));
                break;
            case 2:
                strcat(s1, s2);
                printf("Concatenated string = %s\n", s1);
                break;
            case 3:
                strcpy(copy, s1);
                printf("Copied string = %s\n", copy);
                break;
            case 4:
                printf("Comparison result = %d\n", strcmp(s1, s2));
                break;
            case 5:
                reverseString(s1);
                printf("Reversed string = %s\n", s1);
                break;
            case 0:
                printf("Program ended.\n");
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}
