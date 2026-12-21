#include<stdio.h>
#define MAX 5
int main()
{
    int i,j,key,arr[MAX];
    for(i=0;i<MAX;i++)
    {
        printf("\nEnter the array element:");
        scanf("%d",&arr[i]);
    }
    printf("\nArray Elements:");
    for(i=0;i<MAX;i++)
    {
        printf("\t%d",arr[i]);
    }
    printf("\nEnter the target value:");
    scanf("%d",&key);
    for(i=0;i<MAX;i++)
    {
        for(j=i+1;j<MAX;j++)
        {
            if(arr[i]+arr[j]==key)
            {
            printf("\nThe target value is the sum of %d and %d located at %d and %d position of the array resp.",arr[i],arr[j],i,j);
            }
        }
    }
    return 0;   
}