#include<stdio.h>
int main()
{
    int A[4]={10,20,30,40};
    int low=0, high=4, mid,flag=0,key;
    printf("ENter the number to be searched\n");
    scanf("%d",&key);


    while(low<=high)
    {
        mid=(high+low)/2;
        if(A[mid]==key)
        {
            printf("Element found at index %d",mid);
            flag=1;
            break;
        }
        else if(A[mid]<key)
        {
            low=mid+1;
            
        }
        else if(A[mid]>key)
        {
            high=mid-1;
           
        }
       

    }
     if(flag==0)
        {
            printf("The element is not there in the array");
        }
        return 0;

    }

