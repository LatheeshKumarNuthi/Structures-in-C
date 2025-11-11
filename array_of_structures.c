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
int main()
{
    int n;
    printf("Enter the number of students :");
    scanf("%d", &n);
    struct Student s[n], temp;
    for(int i=0;i<n;i++){
        printf("Enter the details of student : %d\n", i+1);
        printf("Enter the roll no :");
        scanf("%d", &s[i].rollno);
        printf("Enter the name : ");
        scanf("%s", &s[i].name);
        printf("Enter the cgpa : ");
        scanf("%f", &s[i].cgpa);
        printf("Enter your location :");
        scanf("%s", &s[i].ads.vname);
        printf("Enter your pincode : ");
        scanf("%d", &s[i].ads.pincode);
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(strcmp(s[i].name,s[j].name)>0){
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }
    for(int i=0;i<n;i++){
        printf("Details of student : %d\n", i+1);
        printf("Roll no : %d\n", s[i].rollno);
        printf("Name : %s\n", s[i].name);
        printf("CGPA : %.2f\n", s[i].cgpa);
        printf("Location : %s\n", s[i].ads.vname);
        printf("Pincode : %d\n", s[i].ads.pincode);
    }
    // int avg=0, t=0, m=0;
    // for(int i=0;i<n;i++){
    //     t += s[i].cgpa;
    //     m++;
    // }
    // avg = t/m;
    // printf("Details of student\n");
    // for(int i=0;i<n;i++){
    //     if(s[i].cgpa>avg){
    //         printf("\nRoll no : %d\n", s[i].rollno);
    //         printf("Name : %s\n", s[i].name);
    //         printf("CGPA : %.2f\n", s[i].cgpa);
    //         printf("Location : %s\n", s[i].ads.vname);
    //         printf("Pincode : %d\n", s[i].ads.pincode);
    //     }
    // }
    // for(int i=0;i<n;i++){
    //     for(int j=i+1;j<n;j++){
    //         if(s[i].cgpa>s[j].cgpa){
    //             printf("Topper among students:\n");
    //             printf("Roll no : %d\n", s[i].rollno);
    //             printf("Name : %s\n", s[i].name);
    //             printf("CGPA : %.2f\n", s[i].cgpa);
    //             printf("Location : %s\n", s[i].ads.vname);
    //             printf("Pincode : %d", s[i].ads.pincode);
    //         }
    //     }
    // }
} 