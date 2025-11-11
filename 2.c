#include<stdio.h>
struct Book
{
    char name[5];
    char author[15];
    int pages;
    float cost;
};
int main(){
    int n;
    printf("Enter the number of Books : ");
    scanf("%d", &n);
    struct Book s[n];
    for(int i=0;i<n;i++){
        printf("Enter the details of Book\n");
        printf("Enter name of the book : ");
        scanf("%s", &s[i].name);
        printf("Enter author name : ");
        scanf("%s", &s[i].author);
        printf("Enter number of pages : ");
        scanf("%d", &s[i].pages);
        printf("Enter cost : ");
        scanf("%f", &s[i].cost);
    }
    for(int i=0;i<n;i++){
        printf("Details of Book\n");
        printf("%s\n", s[i].name);    
        printf("%s\n", s[i].author);
        printf("%d\n", s[i].pages);
        printf("%.2f\n", s[i].cost);
    }
    char a[15];
    printf("Enter the author name : ");
    scanf("%s", &a);
    for(int i=0;i<n;i++){
        if(s[i].author==a){
            printf("%s\n", s[i].name);    
            printf("%s\n", s[i].author);
            printf("%d\n", s[i].pages);
            printf("%.2f\n", s[i].cost);
        }
    }
} 