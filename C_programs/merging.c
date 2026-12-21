#include<stdio.h>
#include<stdlib.h>
void merge(int arr1[], int arr2[], int merged[], int n1, int n2);
int main()
{
    int n1,n2;
    printf("Enter the number of elements in the first array: ");
    scanf("%d", &n1);
    int arr1[n1];
    printf("Enter the elements of the first array:\n");
    for(int i = 0; i < n1; i++)
    {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr1[i]);
        while(1)
        {
            if(i==0)
                break;
            else 
            {
                if(arr1[i]<arr1[i-1])
                {
                    printf("Please enter the elements in sorted order. Re-enter element %d: ", i + 1);
                    scanf("%d", &arr1[i]);
                }
                else
                {
                    break;
                }
            }
        }
    }
    printf("Enter the number of elements in the second array: ");
    scanf("%d", &n2);
    int arr2[n2];
    printf("Enter the elements of the second array:\n");
    for(int i = 0; i < n2; i++)
    {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr2[i]);
        while(1)
        {
            if(i==0)
                break;
            else 
            {
                if(arr2[i]<arr2[i-1])
                {
                    printf("Please enter the elements in sorted order. Re-enter element %d: ", i + 1);
                    scanf("%d", &arr2[i]);
                }
                else
                {
                    break;
                }
            }
        }
    }
    int merged_size = n1 + n2;
    int merged_array[merged_size];
    merge(arr1, arr2, merged_array, n1, n2);
    printf("Merged array: ");
    for(int i = 0; i < merged_size; i++)
    {
        printf("%d ", merged_array[i]);
    }
    return 0;
}
void merge(int arr1[], int arr2[], int merged[], int n1, int n2)
{
    int i = 0, j = 0, k = 0;
    while (i < n1 && j < n2)
    {
        if (arr1[i] < arr2[j])
        {
            merged[k++] = arr1[i++];
        }
        else
        {
            merged[k++] = arr2[j++];
        }
    }
    while (i < n1)
    {
        merged[k++] = arr1[i++];
    }
    while (j < n2)
    {
        merged[k++] = arr2[j++];
    }
}