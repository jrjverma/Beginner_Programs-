#include<stdio.h>
int main()
{
    float a,b,result;
    char op;

   printf("Enter the first number")
    printf("Enter the operator: ");
    scanf(" %c",&op);
     printf("Enter the 2nd value: ");
    scanf("%f",&b);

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