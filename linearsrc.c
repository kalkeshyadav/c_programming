#include<stdio.h>
int main()
{
    int n,count=0;
    scanf("%d",&n);
    int i=0;
    int a[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int search;
    scanf("%d",&search);
    for (i=0;i<n;i++)
    
    {
       if(a[i]==search)
        {
            printf("%d\n",i);
            count=1;
            break;
        }
    }
}