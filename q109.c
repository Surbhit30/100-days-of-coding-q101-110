//Write a program to take an integer array arr and an integer k as inputs. Print the maximum sum of all the subarrays of size k.
#include<stdio.h>
int main()
{
    printf("Enter size of array ");
    int n;
    scanf("%d",&n);
    int ar[n];
    printf("Enter %d numbers ",n);
    for(int x=0;x<n;x++)
    scanf("%d",&ar[x]);
    printf("Enter value of k ");
    int k,a=0,b=k-1;
    scanf("%d",&k);
    int s=0;
    for(int a=0,b=k-1;b<n;a++,b++)
    {
        int sum=0;
        for(int y=a;y<=b;y++)
        {
            sum+=ar[y];
        }
        if(sum>s)
        s=sum;
    }
    printf("%d",s);
    return 0;
}