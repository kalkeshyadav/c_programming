#include <stdio.h>
struct address{
    int pincode;
};
typedef struct Student {
    char name[50];
    int roll;
    struct address addr;
} Stu;
int main() {
    Stu s1;
    scanf("%s\n%d\n%d",&s1.name,&s1.roll,&s1.addr.pincode);
    printf("\n%s\n%d\n%d",s1.name,s1.roll,s1.addr.pincode);
}