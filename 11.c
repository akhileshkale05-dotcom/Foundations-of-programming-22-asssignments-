#include <stdio.h>
#include <math.h>

int main()
{
    int x, a, c = 0;

    printf("Enter the number:");
    scanf("%d", &a);
    printf("Enter 1 for square root\nEnter 2 for square\nEnter 3 for cube\nEnter 4 for checking prime\nEnter 5 for factorial\nEnter 6 for prime factors:\n");
    scanf("%d", &x);

    switch(x)
    {
        case 1:
            c = (int)sqrt(a);
            printf("Square root = %d\n", c);
            break;

        case 2:
            c = a * a;
            printf("Square = %d\n", c);
            break;

        case 3:
            c = a * a * a;
            printf("Cube = %d\n", c);
            break;

        case 4:
            c = 1; 
            if(a < 2) c = 0;
            for(int i = 2; i < a; i++)
            {
                if(a % i == 0)
                {
                    c = 0;
                    break;
                }
            }
            if(c == 1)
                printf("%d is a prime number\n", a);
            else
                printf("%d is not a prime number\n", a);
            break;

        case 5:
            c = 1;
            for(int i = 1; i <= a; i++)
            {
                c = c * i;
            }
            printf("Factorial = %d\n", c);
            break;

        case 6:
            printf("The prime factors of %d are: ", a);
            for(int i = 2; i <= a; i++)
            {
                while(a % i == 0)
                {
                    printf("%d ", i);
                    a = a / i;
                }
            }
            printf("\n");
            return 0;

        default:
            printf("Invalid choice\n");
            return 0;
    }

    return 0;
}
