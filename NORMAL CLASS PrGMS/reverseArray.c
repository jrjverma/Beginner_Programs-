#include<stdio.h>
int main()
{
    int A[5], i; 
    printf("Enter the elements\n");
    for(i=0; i<5; i++)
    
    {
        scanf("%d", &A[i]);
    }
    printf("Reverse order is \n");
    
    for(i=4; i>=0; i--)
    {
        printf("%d ",A[i]);
    }
    return 0;
}