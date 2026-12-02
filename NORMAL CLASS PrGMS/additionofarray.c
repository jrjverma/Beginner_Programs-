#include<stdio.h>
int main()
{
    int A[5],B[5],C[5],D[5],E[5],F[5],i;
    printf("Enter the values of array 1\n");
    for(i=0; i<5; i++)
    {
        scanf("%d",&A[i]);
    }

    printf("Enter the values of array 2\n`");
    for(i=0; i<5; i++)
    {
        scanf("%d",&B[i]);
    }
    for(i=0; i<5; i++)
    {
        C[i]= A[i]+B[i];
    }
    for(i=0; i<5; i++)
    {
        D[i]= A[i]-B[i];
    }
    for(i=0; i<5; i++)
    {
        E[i]= A[i]*B[i];
    }
    for(i=0; i<5; i++)
    {
        F[i]= A[i]/B[i];
    }
    

    printf("Addition of Array is:\n");
    for(i=0; i<5; i++)
    {
       printf("%d ",C[i]);
    }
    printf("\nSubtraction of Array is:\n");
    for(i=0; i<5; i++)
    {
       printf("%d ",D[i]);
    }printf("\nMulltiplication of Array is:\n");
    for(i=0; i<5; i++)
    {
       printf("%d ",E[i]);
    }printf("\nDivision of Array is:\n");
    for(i=0; i<5; i++)
    {
        if(B[i]==0)
        {
            printf("N/A ");
            continue;
        }
       printf("%d ",F[i]);
       
    }
    return 0;

}