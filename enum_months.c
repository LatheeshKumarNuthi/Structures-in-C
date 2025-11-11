#include<stdio.h>
typedef enum {January=1, February, March, April, May, June, July, August, September, October, November, December} month;
int main(){
    month m=11;
    if(m==11){
        printf("November");
    }else{
        printf("Not detected");
    }
} 