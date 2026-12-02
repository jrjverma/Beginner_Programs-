#include<stdio.h>
float circle(float r)
{
    return 3.14*r*r;
}
float triangle(float b, float h)
{
    return 0.5*b*h;
}
float square(float s)
{
    return s*s;
}

int main()
{
    float r,b,h,s, area; 
    int n;
    printf(" 1. Area of Circle\n 2. Area of Triangle \n 3. Area of square\n");
    printf("Enter Choice: ");
    scanf("%d",&n);
    switch(n)
    {
        case 1: 
        printf("Enter radius\n");
    scanf("%f",&r);

    area = circle(r);
    printf("Answer = %f",area);
    break;
    
    case 2: 
    printf("Enter Base and Height\n");
    scanf("%f%f",&b,&h);

    area = triangle(b,h);
    printf("Answer = %f",area);
    break;

    case 3:
    printf("Enter sides\n");
    scanf("%f",&s);
    break;

    area = square(s);
    printf("Answer = %f",area);
    default: printf("Wrong Input");

    }
   
    return 0;

}