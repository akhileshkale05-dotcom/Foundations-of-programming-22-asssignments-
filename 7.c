#include <stdio.h>

struct student {
    int rollno;
    char name[50];
    int marks[3];
    int total;
    float percentage;
};

int main()
{
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct student s[n];

    for(int i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i+1);
        printf("Roll No: ");
        scanf("%d", &s[i].rollno);
        printf("Name: ");
        scanf("%s", s[i].name);
        s[i].total = 0;
        for(int j = 0; j < 3; j++) {
            printf("Marks for subject %d: ", j+1);
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }
        s[i].percentage = (s[i].total / 3.0f);
    }

    printf("\n--- Student Report ---\n");
    for(int i = 0; i < n; i++) {
        printf("Roll No: %d | Name: %s | Total: %d | Percentage: %.2f%%\n",
               s[i].rollno, s[i].name, s[i].total, s[i].percentage);
    }

    return 0;
}
