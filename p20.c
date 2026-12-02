#include<stdio.h>
int main(){
    int n;
    int i=1;
    while(i==1){
        printf("Enter a  number:");
        scanf("%d",&n);
        if (n%2==1){
            break;
        }
    }
    printf("end");
    return 0;
} 
