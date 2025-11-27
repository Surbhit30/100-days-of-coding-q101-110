//Write a Program to take a sorted array arr[] and an integer x as input, find the index (0-based) of the smallest element in arr[] that is greater than or equal to x and print it. This element is called the ceil of x. If such an element does not exist, print -1. Note: In case of multiple occurrences of ceil of x, return the index of the first occurrence.
#include<stdio.h>
int main()
{
    printf("Enter size of sorted array ");
    int n,c=-1;
    scanf("%d",&n);
    int a[n];
    printf("Enter %d numbers ",n);
    for(int x=0;x<n;x++)
    scanf("%d",&a[x]);
    printf("Enter the number to find its ceil ");
    int ar;
    scanf("%d",&ar);
    for(int x=0;x<n;x++)
    {
        if(ar<=a[x])
        {
            c=x;
            break;
        }
    }
    printf("%d",c);
    return 0;
}