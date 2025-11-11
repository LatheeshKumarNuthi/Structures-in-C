#include<stdio.h>
struct Book
{
    char name[5];
    char author[15];
    int pages;
    float cost;
};
int main()
{
    struct Book b[10];
    char a[15];
    struct Book b1 = {"PSPC", "R.Sreenivas", 290, 450};
    struct Book *p = &b1;
    printf("%s\n", p->name);
    printf("%s\n", p->author);
    printf("%d\n", p->pages);
    printf("%.2f\n", p->cost);
    struct Book b2 = {"IAI", "Kavya", 180, 300};
    printf("%s\n", b2.name);
    printf("%s\n", b2.author);
    printf("%d\n", b2.pages);
    printf("%.2f\n", b2.cost);
    struct Book b3 = {"CLA", "Kristaiah", 450, 500};
    printf("%s\n", b3.name);
    printf("%s\n", b3.author);
    printf("%d\n", b3.pages);
    printf("%.2f\n", b3.cost);
    struct Book b4 = {"IC", "Khalandar", 120, 150};
    printf("%s\n", b4.name);
    printf("%s\n", b4.author);
    printf("%d\n", b4.pages);
    printf("%.2f\n", b4.cost);
    struct Book b5 = {"BEEE", "Veeresh", 380, 550};
    printf("%s\n", b5.name);
    printf("%s\n", b5.author);
    printf("%d\n", b5.pages);
    printf("%.2f\n", b5.cost);
} 