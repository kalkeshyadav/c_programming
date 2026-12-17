#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for (int i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
        }
    int key;
    scanf("%d",&key);
    int high=n-1;
    int low=0;
    int mid;
    int found;
    while(low<=high){
        mid=low+(high-low)/2;
        if (a[mid]==key)
        {
            printf("found:%d",mid);
            found=1;
            break;
        }
        if(a[mid]<key)
        {
            low=mid+1;
         }
        else{
            high=mid+1;
        }
    }
    return 0;   
}
    