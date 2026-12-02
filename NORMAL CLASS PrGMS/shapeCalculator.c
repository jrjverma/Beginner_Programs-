#include<stdio.h>

void Square( float  s)
{
    float result= s * s;
    printf("Area of Square is %f",result);

}
void Rect( float  l, float b)
{
    float result= l * b;
    printf("Area of Rectangle is %f",result);

}
void Circle( float r)
{
    float result= 3.14 * r * r;
    printf("Area of Circle is %f",result);

}
int main()
{
    int n;
    float s,l,b,r;
    printf("Select Area of \n 1. Square \n 2. Rectangle \n 3. Circle \n"); 
    printf("Enter choice\n");
    scanf("%d",&n);
    
    switch(n)
    {
        case 1: printf("Enter side: ");
        scanf("%f",&s);
        Square(s);
        break;

        case 2: printf("Enter length and Breadth\n");
        scanf("%f%f",&l,&b);
        Rect(l,b);
        break;

        case 3: printf("Enter the radius\n");
        scanf("%f",&r);
        Circle(r);
        break;

        default: printf("Invalid Input");

    }
    return 0;

}