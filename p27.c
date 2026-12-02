#include<stdio.h>

void hw(int c);

int main(){
    hw(5);
}

void hw(int c){
    if(c==0){
        return;
    }
    printf("HelloWorld!!\n");
    hw(c-1);
}
