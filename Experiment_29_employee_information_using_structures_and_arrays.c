#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
    int monthlyScores[3];
};

int main(void)
{
    struct Employee emp[5];
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("Enter employee ID, name and salary: ");
        scanf("%d %49s %f", &emp[i].id, emp[i].name, &emp[i].salary);

        printf("Enter 3 monthly scores: ");
        for (j = 0; j < 3; j++)
            scanf("%d", &emp[i].monthlyScores[j]);
    }

    printf("\nEmployee records:\n");
    for (i = 0; i < 5; i++) {
        printf("ID: %d Name: %s Salary: %.2f Scores: ",
               emp[i].id, emp[i].name, emp[i].salary);
        for (j = 0; j < 3; j++)
            printf("%d ", emp[i].monthlyScores[j]);
        printf("\n");
    }
    return 0;
}


============================================================
