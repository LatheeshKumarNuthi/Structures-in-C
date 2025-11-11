#include<stdio.h>
#include<string.h>
struct Student {
    int rollno;
    char name[20];
    float cgpa;
    struct Address {
        char vname[20];
        int pincode;
    } ads;
};
void display(int rollno){
    printf("Roll no : %d\n", rollno);
}
void display1(struct Student s){
    printf("Roll no : %d\n", s.rollno);
    printf("Name : %s\n", s.name);
}
void display2(struct Student *p){
    printf("Roll no : %d\n", p->rollno);
    printf("Name : %s\n", p->name);
}
int main()
{
    struct Student s1;
    s1.rollno = 1;
    display(s1.rollno);
    strcpy(s1.name, "Ram");
    display1(s1);
    display2(&s1);
} 