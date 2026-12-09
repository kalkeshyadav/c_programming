#include<stdio.h>
typedef struct Student {
    char name[50];
    int roll;
} Stu;
int main() {
    Stu s1;
    scanf("%s\n%d",&s1.name,&s1.roll);
    printf("\n%s\n%d",s1.name,s1.roll);
}