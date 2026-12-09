#include<stdio.h>
struct address{
    int pincode;
};
struct hello{
    char city[40];
};
struct Student{
    int roll;
    char name[50];
    struct address addr;
    struct hello hi;
};
int main()
{
    struct Student s1={31,"kalki",{508116},{"hyd"}};
    printf("%s\n%d\n%d\n%s",s1.name,s1.roll,s1.addr.pincode,s1.hi.city);
}
