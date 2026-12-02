
#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], str3[200];

   
    printf("Enter first string: ");
    scanf("%s", str1);
    
    printf("Enter second string: ");
    scanf("%s", str2);
    
    printf("Enter third string: ");
    scanf("%s", str3);


   
    printf("\nLength of string = %d", strlen(str1));

    
    strcpy(str2, str1);
    printf("\nCopied string = %s", str2);

    printf("\nEnter second string: ");
    scanf("%s", str2);

    if (strcmp(str1, str2) == 0)
        printf("Both strings are equal");
    else
        printf("Both strings are not equal");

    
    strcpy(str3, str1);
    strcat(str3, str2);

    printf("\nConcatenated string = %s", str3);

    return 0;
}
