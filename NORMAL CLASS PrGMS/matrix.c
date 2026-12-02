#include<stdio.h>
int main()
{
    int A[10][10], B[10][10], C[10][10];
    int i,j,r,c;
    printf("Enter row and column of the matrix\n");
    scanf("%d%d",&r, &c);

printf("Enter the values of matrix A:\n");
    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
       {
        scanf("%d",&A[i][j]);
       } 
    }
    printf("Enter the values of matrix B:\n");
    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
       {
        scanf("%d",&B[i][j]);
       } 
    }

       
    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
       {
        C[i][j]= A[i][j]+ B[i][j];
       } 
    }
    printf("Matrix Addition:\n");
    
    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
       {
        printf("%d\t",C[i][j]);
       } 
       printf("\n");
    }
    return 0;
    

}