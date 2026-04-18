#include <stdio.h>

int main()
{
    int marks;
    printf("Enter the marks:");
    scanf("%d", &marks);
    
    if(marks >= 75)
    {
        printf("Congrats, you got distinction");
    }
    else if(marks >= 60)
    {
        printf("You got first division");
    }
    else if(marks >= 50)
    {
        printf("You got second division");
    }
    else if(marks >= 40)
    {
        printf("You got third division");
    }
    else
    {
        printf("You are failed!");
    }

    return 0;
}
