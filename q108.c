//Write a Program to take an integer array nums. Print an array answer such that answer[i] is equal to the product of all the elements of nums except nums[i]. The product of any prefix or suffix of nums is guaranteed to fit in a 32-bit integer.
#include<stdio.h>
int main()
{
    printf("Enter size of array ");
    int n,p;
    scanf("%d",&n);
    int a[n];
    printf("Enter %d numbers ",n);
    for(int x=0;x<n;x++)
    scanf("%d",&a[x]);
    int b[n];
    for(int x=0;x<n;x++)
    {
        p=1;
        for(int y=0;y<n;y++)
        {
            if(x!=y)
            {
                if(a[y]==0)
                {
                    p=0;
                    break;
                }
                p*=a[y];
            }
        }
        b[x]=p;
    }
    for(int x=0;x<n;x++)
    {
        printf("%d,",b[x]);
    }

    return 0;
}