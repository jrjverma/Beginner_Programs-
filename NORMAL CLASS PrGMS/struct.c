#include<stdio.h>
struct Student{
    int rollno ;
    char name[100];
    float percentage;
};
int main()
{
    struct Student s1 = {65, "Jyotiraj", 82.5};
    
    printf("Roll No. : %d",s1.rollno);
    printf("\nName: %s\n",s1.name);
    printf("Percentage =  %f",s1.percentage);
    return 0;

}