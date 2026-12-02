#include <stdio.h>

int main()
{
    int i=2,j,count;

    printf("Prime numbers from 1 to 100 are:\n");

    while(i <= 100)
    {
        j = 1;
        count = 0;

        while(j <= i)
        {
            if(i % j == 0)
            {
                count++;
            }

            j++;
        }

        if(count == 2)
        {
            printf("%d ", i);
        }

        i++;
    }

    return 0;
}