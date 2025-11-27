//Write a Program to take a sorted array(say nums[]) and an integer (say target) as inputs. The elements in the sorted array might be repeated. You need to print the first and last occurrence of the target and print the index of first and last occurrence. Print -1, -1 if the target is not present.
#include<stdio.h>
int main()
{
    printf("Enter size of array ");
    int n,t,f=-1,l=-1;
    scanf("%d",&n);
    int a[n];
    printf("Enter %d numbers ",n);
    for(int x=0;x<n;x++)
    scanf("%d",&a[x]);
    printf("Enter the target ");
    scanf("%d",&t);
    for(int x=0,y=n-1;x<n;x++,y--)
    {
        if(t==a[x]&&f==-1)
        f=x;
        if(t==a[y]&&l==-1)
        l=y;
    }
    printf("%d, %d",f,l);
    return 0;
}