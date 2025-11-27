//Write a Program to take an array of integers as input, calculate the pivot index of this array. The pivot index is the index where the sum of all the numbers strictly to the left of the index is equal to the sum of all the numbers strictly to the index's right. If the index is on the left edge of the array, then the left sum is 0 because there are no elements to the left. This also applies to the right edge of the array. Print the leftmost pivot index. If no such index exists, print -1.
#include<stdio.h>
int main()
{
    printf("Enter size of array ");
    int n,suml=0,sumr=0,i=-1;
    scanf("%d",&n);
    int a[n];
    printf("Enter %d numbers ",n);
    for(int x=0;x<n;x++)
    scanf("%d",&a[x]);
    for(int x=0;x<n;x++)
    {
        suml=0;
        sumr=0;
        for(int y=0;y<x;y++)
        {
            suml+=a[y];
        }
        for(int y=n-1;y>x;y--)
        {
            sumr+=a[y];
        }
        if(suml==sumr)
        {
            i=x;
            break;
        }
    }
    printf("%d",i);
    return 0;
}