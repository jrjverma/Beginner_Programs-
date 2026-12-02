
#include <stdio.h>



float add(float x, float y)
{
    return x + y;
}

float subtract(float x, float y)
{
    return x - y;
}

float multiply(float x, float y)
{
    return x * y;
}

float divide(float x, float y)
{
    return x / y;
}

int main()
{
    float a, b, result;
    int choice;

    
    printf("Enter first number: ");
    scanf("%f", &a);

    printf("Enter second number: ");
    scanf("%f", &b);

    printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Multiplication");
    printf("\n4. Division");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            result = add(a, b);
            printf("Result = %.2f", result);
            break;

        case 2:
            result = subtract(a, b);
            printf("Result = %.2f", result);
            break;

        case 3:
            result = multiply(a, b);
            printf("Result = %.2f", result);
            break;

        case 4:
            if(b == 0)
                printf("Division by zero is not possible.");
            else
            {
                result = divide(a, b);
                printf("Result = %.2f", result);
            }
            break;

        default:
            printf("Invalid choice!");
    }

    return 0;
}


