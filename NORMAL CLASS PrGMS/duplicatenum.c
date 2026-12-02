#include <stdio.h>

int main()
{
    int A[6];
    int i, j;

    printf("Enter 6 elements:\n");

    for(i = 0; i<6; i++)
    {
        scanf("%d", &A[i]);
    }

    printf("Duplicate elements are:\n");

    for(i = 0; i < 6; i++)
    {
        for(j= i+1; j<6; j++)
        {
            if(A[i] == A[j])
            {
                printf("%d ",A[i]);
                break;
            }
        }
    }
 
    return 0;
}