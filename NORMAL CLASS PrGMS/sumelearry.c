#include<stdio.h>
int main()
{
   int A[5],sum=0;
   printf("Enter the elements\n");
   for(int i=0; i<5; i++)
   {
    scanf("%d",&A[i]);
   }

   for(int i=0; i<5; i++)
   {
    sum= sum + A[i];

   }
   printf("Sum=%d",sum);
   return 0;
}