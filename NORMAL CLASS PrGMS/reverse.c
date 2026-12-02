
    #include <stdio.h>

int main()
{
    int n, digit, reverse = 0, orig;

    printf("Enter a number: ");
    scanf("%d", &n);
    orig = n;

    while(n > 0)
    {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }
    if(reverse == orig)

    printf("Number is Palindrome");
    else 
    printf("Number is not palindrome");

    return 0;
}

