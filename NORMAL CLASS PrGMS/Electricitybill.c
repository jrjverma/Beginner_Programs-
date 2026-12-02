#include <stdio.h>

int main()
{
    int unit;
    float bill;
     printf("Name: Jyotiraj Verma");
    printf("\nOutput of Electricity Bill program\n");
    printf("Enter the units: ");
    scanf("%d",&unit);

    if(unit<=100 && unit>0)
    {
        bill= unit*1.50;
    }
    else if(unit>100 && unit<=200)
    {
        bill=unit*2.50;
    }
    else if(unit>200 && unit<=300)
    {
        bill=unit*4.00;
    }
    else if(unit>300)
    {
        bill= unit*5.00;
    }
    else 
    {printf("Invalid Input");}

   
    printf("---ELECTRICITY BILL---\n");
    printf("Units= %d\n Bill=%f", unit, bill);
    return 0;

}



