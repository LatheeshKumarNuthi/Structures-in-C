#include<stdio.h>
struct student
{//structure definition
    int rollno;
    char name[20];
    float cgpa;
} s1;
int main()
{
    struct student s1={1, "Sam", 9.0};
    struct student s2 = {2, "Ram", 9.4};//structure declaration and initialization
    printf("%d\n",s1.rollno);//accessing structure
    printf("%s\n",s1.name);
    printf("%.2f\n",s1.cgpa);
    printf("%d\n",s2.rollno);
    printf("%s\n",s2.name);
    printf("%.2f",s2.cgpa);
    s2.cgpa = 9.8;
    struct student *p = &s1;
    printf("%d\n",p->rollno);//accessing structure
    printf("%s\n",p->name);
    printf("%.2f\n",p->cgpa);
} 