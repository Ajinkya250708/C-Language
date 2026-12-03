#include<stdio.h>
int s(int n);
int main(){
    printf("%d",s(5));
}
int s(int n){
    if(n==0){
        return 0;
    }
    
    return n+s(n-1);
    
}
