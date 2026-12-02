#include<stdio.h>
int main()
{
    int day;
    printf("Enter the day you want to search\n");
    scanf("%d",&day);

    switch(day)

   { case 1: printf("Monday");
    break;
     case 2: printf("Tuesday");
    break;
     case 3: printf("Wednesday");
    break;
     case 4: printf("Thursday");
    break;
     case 5: printf("Friday");
    break;
     case 6: printf("saturday");
    break;
     case 7: printf("Sunday");
    break;
    default: printf("DAY DOESNT EXIST");

}
return 0;
}