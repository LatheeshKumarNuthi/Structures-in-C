#include<stdio.h>
int main(){
    FILE *fp;
    fp = fopen("my.txt", "w");
    fprintf(fp, "Welcome to PSPC\n");
    fprintf(fp, "Today topic is files\n");
    fclose(fp);
    fp = fopen("my.txt", "r");
    char name[30], name1[30];
    fgets(name, sizeof(name), fp);
    printf("%s", name);
    fgets(name1, sizeof(name), fp);
    printf("%s", name1);
    fclose(fp);
    fp = fopen("my.txt", "a");
    fprintf(fp, "File methods");
    fclose(fp);
    fp = fopen("my.txt", "r");
    char name2[30];
    fgets(name, sizeof(name), fp);
    printf("%s", name);
    fgets(name1, sizeof(name1), fp);
    printf("%s", name1);
    fgets(name2, sizeof(name2), fp);
    printf("%s", name2);
    fclose(fp);
} 