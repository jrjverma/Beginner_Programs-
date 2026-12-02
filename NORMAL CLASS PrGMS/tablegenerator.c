#include<stdio.h>
int main()
{
    int i,n,m;
    printf("Enter the Number you want to generate the table of: ");
    scanf("%d",&n);

    for(i=1; i<=10;i++)
    {
        printf("%d * %d= %d\n",n,i,n*i);
    }
    return 0;

}