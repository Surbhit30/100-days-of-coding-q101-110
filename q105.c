//Write a program to take an integer array nums of size n, and print the majority element. The majority element is the element that appears strictly more than ⌊n / 2⌋ times. Print -1 if no such element exists. Note: Majority Element is not necessarily the element that is present most number of times.
#include<stdio.h>
int main()
{
    printf("Enter size of array ");
    int n,c,i=-1;
    scanf("%d",&n);
    int a[n];
    printf("Enter %d numbers ",n);
    for(int x=0;x<n;x++)
    scanf("%d",&a[x]);
    for(int x=0;x<n;x++)
    {
        c=1;
        for(int y=0;y<n;y++)
        {
            if(a[x]==a[y]&&x!=y)
            c++;
        }
        if(c>n/2)
        {
            i=a[x];
            break;
        }
    }
    printf("\n%d",i);
    return 0;
}