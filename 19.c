#include <stdio.h>
#include <string.h>

struct EMPLOYEE {
    char name[50];
    char designation[30];
    char gender[10];
    char doj[15];
    float salary;
};

void displayStats(struct EMPLOYEE emp[], int n) {
    int maleCount = 0, femaleCount = 0;

    printf("\nTotal number of employees = %d", n);

    for (int i = 0; i < n; i++) {
        if (strcasecmp(emp[i].gender, "Male") == 0) {
            maleCount++;
        } else if (strcasecmp(emp[i].gender, "Female") == 0) {
            femaleCount++;
        }
    }
    printf("\nMale employees = %d", maleCount);
    printf("\nFemale employees = %d", femaleCount);

    printf("\nEmployees with salary more than 10000: ");
    int foundSalary = 0;
    for (int i = 0; i < n; i++) {
        if (emp[i].salary > 10000) {
            printf("%s ", emp[i].name);
            foundSalary = 1;
        }
    }
    if (!foundSalary) printf("None");

    printf("\nEmployees with designation AsstManager: ");
    int foundDesignation = 0;
    for (int i = 0; i < n; i++) {
        if (strcasecmp(emp[i].designation, "AsstManager") == 0 || 
            strcasecmp(emp[i].designation, "Asst Manager") == 0) {
            printf("%s ", emp[i].name);
            foundDesignation = 1;
        }
    }
    if (!foundDesignation) printf("None");
    printf("\n");
}

int main() {
    int n;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    struct EMPLOYEE emp[n];

    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);
        printf("Name: ");
        scanf("%s", emp[i].name);
        printf("Designation: ");
        scanf("%s", emp[i].designation);
        printf("Gender: ");
        scanf("%s", emp[i].gender);
        printf("Date of Joining (dd-mm-yyyy): ");
        scanf("%s", emp[i].doj);
        printf("Salary: ");
        scanf("%f", &emp[i].salary);
    }

    displayStats(emp, n);

    return 0;
}
