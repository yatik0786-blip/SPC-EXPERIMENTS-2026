#include <stdio.h>
struct Employee {
    int id;
    char name[50];
    float salary[3]; /* Array within structure: 3 months' salary */
};
int main() {
    struct Employee emp[5]; /* Array of structure: 5 employees */
    for (int i = 0; i < 5; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);
        printf("Employee ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf(" %[^\n]", emp[i].name);
        printf("Enter salaries for 3 months: ");
        for (int j = 0; j < 3; j++) {
            scanf("%f", &emp[i].salary[j]);
        }
    }
    printf("\n--- Employee Information ---\n");
    for (int i = 0; i < 5; i++) {
        printf("ID: %d | Name: %s | Salaries: %.2f, %.2f, %.2f\n",
               emp[i].id, emp[i].name,
               emp[i].salary[0], emp[i].salary[1], emp[i].salary[2]);
    }
    return 0;
}
