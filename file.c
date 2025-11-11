#include<stdio.h>
int main()
{
    FILE *fp;
    // fp = fopen("test.txt", "w");
    // fprintf(fp, "Welcome to PSPC");
    // printf("File created successfully\n");
    // printf("File content\n");
    // fclose(fp);
    // fp = fopen("test.txt", "r");
    // char name[30];
    // fgets(name, sizeof(name), fp);
    // printf("%s", name);
    // fp = fopen("test.txt", "a+");
    // fprintf(fp, " O23 AIML");
    // fclose(fp);
    fp = fopen("test.txt", "r");
    char name[40];
    fgets(name, sizeof(name), fp);
    printf("%s", name);
    while(fgets(name, sizeof(name), fp)){
        printf("%s\n", name);
    }
    fclose(fp);
} 