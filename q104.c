//Write a Program to take a positive integer n as input, and find the pivot integer x such that the sum of all elements between 1 and x inclusively equals the sum of all elements between x and n inclusively. Print the pivot integer x. If no such integer exists, print -1. Assume that it is guaranteed that there will be at most one pivot integer for the given input.
#include<stdio.h>
int main()
{
    printf("Enter the integer ");
    int n,p=-1;
    scanf("%d",&n);
    int s=n/2;
    int suml=0,sumr=0;
    for(int i=s;i<=n;i++)
    {
        suml=i*(i+1)/2;
        sumr=0;
        for(int x=i;x<=n;x++)
        {
            sumr+=x;
        }
        if(suml==sumr)
        {
            p=i;
            break;
        }
    }
    printf("%d",p);
    return 0;
}