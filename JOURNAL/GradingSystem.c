#include<stdio.h>
int main()
{
    int A,B,C, total; 
    float avg;
    printf("Enter the marks of subject 1: ");
    scanf("%d",&A);
    printf("Enter the marks of subject 2: ");
    scanf("%d",&B);
    printf("Enter the marks of subject 3: ");
    scanf("%d",&C);

    avg= (A + B + C)/3;
    total = A + B + C;
    printf("Total Marks = %d\n",total);
    printf("Average marks = %f\n", avg);

    if (avg >= 90)
    {
        printf("Grade = A");
    }
    else if(avg >= 75 && avg < 90)
    {
        printf("Grade = B");
    }
     else if(avg >= 60 && avg < 75)
    {
        printf("Grade = C");
    }
     else if(avg >= 50 && avg < 60)
    {
        printf("Grade = D");
    }
    else
    {
        printf("Grade = F");
    }
    return 0;
}