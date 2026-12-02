#include<stdio.h>
void table(int n);

int main(){
    table(5);
    return 0;
}
void table(int n){
    for (int i=1;i<=10;i++){
        printf("%d x %d = %d\n",i,n,i*n);
    }
    }

