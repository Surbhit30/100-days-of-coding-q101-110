/*Write a program to take an array arr[] of integers as input, the task is to find the previous greater element for each element of the array in order of their appearance in the array. Previous greater element of an element in the array is the nearest element on the left which is greater than the current element. If there does not exist next greater of current element, then previous greater element for current element is -1.
N.B:- Print the output for each element in a comma separated fashion.
    - Do not use Stack, use brute force approach (nested loop) to solve.*/
#include<stdio.h>
int main()
{
    printf("Enter size of array ");
    int n;
    scanf("%d",&n);
    int a[n];
    printf("Enter %d numbers ",n);
    for(int x=0;x<n;x++)
    scanf("%d",&a[x]);
    for(int x=0;x<n;x++)
    {
        int t=a[x],i=-1;
        for(int y=x-1;y>=0;y--)
        {
            if(a[y]>t)
            {
                i=a[y];
                break;
            }
        }
        printf("%d, ",i);
    }
    return 0;
}
