#include<stdio.h>
enum status {Success, Faiure};
enum state{True=3, False=4};
int main()
{
    enum status s = Success;
    if(s==0){
        printf("Success\n");
    }else{
        printf("Failure\n");
    }
    enum state t = 3;
    if(t==True){
        printf("True");
    }else{
        printf("False");
    }
} 