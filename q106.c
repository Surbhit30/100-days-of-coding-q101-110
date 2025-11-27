//Write a program to take an array arr[] of integers as input, the task is to find the next greater element for each element of the array in order of their appearance in the array. Next greater element of an element in the array is the nearest element on the right which is greater than the current element. If there does not exist next greater of current element, then next greater element for current element is -1.
#include<stdio.h>
int main()
{
    printf("Enter size of array ");
    int n;
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d numbers ",n);
    for(int x=0;x<n;x++)
    scanf("%d",&arr[x]);
    for(int x=0;x<n;x++)
    {
        int t=arr[x],i=-1;
        for(int y=x+1;y<n;y++)
        {
            if(arr[y]>t)
            {
                i=arr[y];
                break;
            }
        }
        printf("%d, ",i);
    }
    return 0;
}