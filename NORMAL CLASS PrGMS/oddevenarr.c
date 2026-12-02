#include<stdio.h>
int main()
{
    int A[5],B[5],C[5],j=0,k=0;

    printf("Enter the elements in array \n");
    for(int i=0; i<5; i++)
    {
        scanf("%d",&A[i]);
    }
     for(int i=0; i<5; i++)
    {
        if(A[i]%2==0)
        {
            B[j]=A[i];
            j++;
        }
        else
        {
            C[k]=A[i];
        k++;

        }
        
    }
    printf("EVEN NUMBERS:\n");
    for(int i=0; i<j; i++)
    {
        printf("%d ",B[i]);

    }
    printf("\nODD NUMBERS:\n");
    for(int i=0; i<k; i++)
    {
        printf("%d ",C[i]);
        
    }
    return 0;

}