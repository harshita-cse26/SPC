/*Second largest*/
#include<stdio.h>

int main()
{
    int a,b,c;

    printf("Enter the numers=");
    scanf("%d%d%d",&a,&b,&c);

    if(a!=b && b!=c && c!=a)
    {
       if(a>b && b>c || c>b && b>a )
         printf("%d",b);

       else if(b>a && a>c || c>a && a>b)
         printf("%d",a);
    
       else
         printf("%d",c);
    }
}
