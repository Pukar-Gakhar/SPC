#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary[3];
};

int main() {
    struct Employee emp[5];
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf("%s", emp[i].name);
        printf("Enter 3 months salary: ");
        for (j = 0; j < 3; j++) {
            scanf("%f", &emp[i].salary[j]);
        }
    }

    printf("\n--- Employee Information ---\n");
    for (i = 0; i < 5; i++) {
        printf("\nID: %d | Name: %s | Salaries: ", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++) {
            printf("%.2f ", emp[i].salary[j]);
        }
    }
    printf("\n");

    return 0;
}
