#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    while(n>0){
        printf("%d",n);
        n--;
    }
    for(n;n>0;n--){
        printf("%d",n);
    }
    return 0;
}
