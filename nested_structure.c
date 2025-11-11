#include<stdio.h>
#include<string.h>
struct Student 
{
    int rollno;
    char name[20];
    float cgpa;
    struct Address {
        char vname[20];
        int pincode;
    } ads;
};
int main()
{
    struct Student s1 = {1, "Remo", 9.7, {"Veeraballi", 516268}};
    printf("Roll no : %d\n", s1.rollno);
    printf("Name : %s\n", s1.name);
    printf("CGPA : %.2f\n", s1.cgpa);
    printf("Location : %s\n", s1.ads.vname);
    printf("Pincode : %d\n", s1.ads.pincode);
} 