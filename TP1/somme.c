#include<stdio.h>

int i,sum;

int main(){
    sum = 0;
    for(i=1;i<=10000000;i++){
        sum += i;
    }
    return 0;
}