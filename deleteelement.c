#include<stdio.h>
int main(){
    int n=5,pos=2;
    int n=6,pos=2;
    int a[5]={10,20,30,40,50};
    for (int i=pos;i<n-1;i++)
        {
            a[i]=a[i+1];
        }
    n--;
    for (int i=0;i<n;i++)
        {
            printf("%d\n",a[i]);
        }
}

