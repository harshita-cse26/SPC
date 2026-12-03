/*Reverse an Array In Place*/ 
#include <stdio.h>
int main()
{
    int i,n;
    scanf("%d",&n);
    int A[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&A[i]);
    }
    int temp,start=0,end=n-1;
    while(start<end)
    {
        temp=A[start];
        A[start]=A[end];
        A[end]=temp;
        start++;
        end--;
    }
    for(i=0;i<n;i++)
    {
        printf("%d",A[i]);
        if(i<n-1)
            printf(" ");
    }
    return 0;
}

