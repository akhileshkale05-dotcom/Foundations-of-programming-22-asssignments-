#include <stdio.h>

int main()
{
    int number, ognumber, remainder, result = 0;
    printf("Enter a three digit number:");
    scanf("%d", &number);
    ognumber = number;

    while(ognumber != 0)
    {
        remainder = ognumber % 10;
        result += remainder * remainder * remainder; 
        ognumber /= 10;
    }

    if(result == number)
    {
        printf("The number is an Armstrong number");
    }
    else
    {
        printf("The number is not an Armstrong number");
    }
    return 0;
}
