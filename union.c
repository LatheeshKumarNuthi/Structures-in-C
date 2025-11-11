#include<stdio.h>
#include<string.h>
union Student {
    int rollno;
    char name[10];
};
int main()
{
    printf("Size of union : %d\n", sizeof(union Student));
    union Student s1;
    s1.rollno = 1;
    printf("Roll no : %d\n", s1.rollno);
    strcpy(s1.name, "Ram");
    printf("Name : %s", s1.name);
} 