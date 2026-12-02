#include <stdio.h>

int linearSearch(int A[], int n, int key)
{
    int i;

    for(i = 0; i < n; i++)
    {
        if(A[i] == key)
        {
            return i;
        }
    }

    return -1;
}

int main()
{
    int A[5], key, result;
    int i;

    printf("Enter 5 elements:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &A[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    result = linearSearch(A, 5, key);

    if(result != -1)
    {
        printf("Element found at index %d", result);
    }
    else
    {
        printf("Element not found");
    }

    return 0;
}