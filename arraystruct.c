#include<stdio.h>
struct Student{
    char name[50];
    int roll;
};
int main(){
    int n;
    scanf("%d",&n);
    struct Student s1[n];
    for (int i=0;i<n;i++)
    {
        scanf("%s %d\n",&s1[i].name,&s1[i].roll);
    }
    for (int i=0;i<n;i++)
    {
        printf("%s %d\n",s1[i].name,s1[i].roll);
    }
}