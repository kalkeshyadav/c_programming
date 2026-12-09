#include<stdio.h>
struct Student{
    char name[50];
    int roll;
};
int main(){
    struct Student s1={"kalkesh",32};
    printf("%s %d\n",s1.name,s1.roll);
}