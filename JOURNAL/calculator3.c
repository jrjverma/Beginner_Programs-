#include<stdio.h>
int main()
{

    int a,b;
    
    float result; 
    char op;
    printf("Enter the first number\n");
    scanf("%d",&a);
    printf("\nEnter the operation\n");
    scanf(" %c",&op);
    printf("\nEnter the second number\n");
    scanf("%d",&b);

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