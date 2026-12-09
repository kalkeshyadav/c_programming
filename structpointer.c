#include<stdio.h>
struct Student{
    char name[50];
};
int main(){
    struct Student s1={"kalki"};
    struct Student *p=&s1;
    printf("%s",*p);
}