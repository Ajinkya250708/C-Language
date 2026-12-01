#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);

    int s=0;

    while (n>0){
        s+=n;
        n--;
    }
    printf("%d",s);
    return 0;

    do{
        s+=n;
        n--;
    }while(n>0);
    printf("%d",s);
}
