#include <stdio.h>

int main()
{
    int i, j, n, k;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    k = 1;

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= n - k; j++)
        {
            printf(" ");
        }

        for(j = 1; j <= k; j++)
        {
            printf("*");
        }

        k++;

        printf("\n");
    }

    return 0;
}

// #include <stdio.h>

// int main()
// {
//     int i, j, n, k;

//     printf("Enter number of rows: ");
//     scanf("%d", &n);

//     k = 1;
// for(i = 1; i <= n; i++)
//     {
//         for(j = 1; j <= n - k; j++)
//         {
//             printf("*");
//         }

//         for(j = 1; j <= k; j++)
//         {
//             printf(" ");
//         }

//         k++;

//         printf("\n");
//     }

//     return 0;
// }