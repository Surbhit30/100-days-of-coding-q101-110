//Write a program to take an integer array arr and an integer k as inputs. The task is to find the maximum element in each subarray of size k moving from left to right. Print the maximum elements for each window separated by spaces as output.
#include<stdio.h>
int main()
{
    printf("Enter size of matrix ");
    int n;
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d numbers ",n);
    for(int x=0;x<n;x++)
    scanf("%d",&arr[x]);
    printf("Enter value of k ");
    int k;
    scanf("%d",&k);
    for(int a=0,b=k-1;b<n;a++,b++)
    {
        int s=0;
        for(int x=a;x<=b;x++)
        {
            if(arr[x]>s)
            s=arr[x];
        }
        printf("%d ",s);
    }
    return 0;
}