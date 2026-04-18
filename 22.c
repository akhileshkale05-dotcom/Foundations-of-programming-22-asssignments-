#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], temp[200];
    int choice;

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin); 
    str1[strcspn(str1, "\n")] = '\0'; 

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin); 
    str2[strcspn(str2, "\n")] = '\0'; 

    do {
        printf("\n--- String Operations Menu ---");
        printf("\n1. Length of Strings");
        printf("\n2. Copy String");
        printf("\n3. Concatenation");
        printf("\n4. Comparison");
        printf("\n5. Reverse (Manual)");
        printf("\n6. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1:
                printf("Length of first string: %zu\n", strlen(str1));  
                printf("Length of second string: %zu\n", strlen(str2)); 
                break;

            case 2:
                strcpy(temp, str1);
                printf("First string copied to temp: %s\n", temp);
                break;

            case 3:
                strcpy(temp, str1); 
                strcat(temp, str2);
                printf("Concatenated string: %s\n", temp);
                break;

            case 4:
                if (strcmp(str1, str2) == 0)
                    printf("Strings are equal.\n");
                else
                    printf("Strings are not equal.\n");
                break;

            case 5:
                printf("First string reversed: ");
                for (int i = strlen(str1) - 1; i >= 0; i--) {
                    putchar(str1[i]);
                }
                printf("\n");
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 6);

    return 0;
}
