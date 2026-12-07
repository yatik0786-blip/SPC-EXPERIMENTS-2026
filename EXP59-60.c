#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], copy[100];
    int choice;

    printf("Enter first string: ");
    scanf(" %[^\n]", str1);
    printf("Enter second string: ");
    scanf(" %[^\n]", str2);

    do {
        printf("\n--- String Operations Menu ---\n");
        printf("1. Length (strlen)\n");
        printf("2. Copy (strcpy)\n");
        printf("3. Concatenate (strcat)\n");
        printf("4. Compare (strcmp)\n");
        printf("5. Reverse (strrev)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length of str1 = %zu\n", strlen(str1));
                printf("Length of str2 = %zu\n", strlen(str2));
                break;
            case 2:
                strcpy(copy, str1);
                printf("Copied string = %s\n", copy);
                break;
            case 3:
                strcpy(copy, str1);
                strcat(copy, str2);
                printf("Concatenated string = %s\n", copy);
                break;
            case 4:
                if (strcmp(str1, str2) == 0)
                    printf("Strings are equal.\n");
                else
                    printf("Strings are not equal (strcmp = %d).\n", strcmp(str1, str2));
                break;
            case 5:
                strcpy(copy, str1);
                printf("Reversed str1 = %s\n", strrev(copy));
                break;
            case 6:
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);

    return 0;
}
