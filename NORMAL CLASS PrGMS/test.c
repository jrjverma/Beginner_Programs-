#include<stdio.h>
int main()
{
    int a,b;

    float result;
    char op;
    printf("Enter the first number\n");
    scanf("%d", &a);
     printf("Enter the operation\n");
    scanf("%c", &op);
     printf("Enter the second number\n");
    scanf("%f", &a);
    switch(op)
    {
        case '+': result= a+b;
        printf("%f",result);
        break;
         case '-': result= a-b;
        printf("%f",result);
        break;
         case '/':
         if(b==0)
         {
            printf("Not Defined");
            break;
         }
          result= a/b;
        printf("%f",result);
        break;
         case '*': result= a*b;
        printf("%f",result);
        break;
        default: printf("Wrong operation");
        break;
    }
    return 0;
}