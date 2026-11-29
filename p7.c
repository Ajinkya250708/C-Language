#include <stdio.h>
//avg of 3 numbers
int main(){
    int a,b,c;

    printf("Enter num1:");
    scanf("%d",&a);
    printf("Enter num2:");
    scanf("%d",&b);
    printf("Enter num3:");
    scanf("%d",&c);

    float avg=(a+b+c)/3.0;
    printf("Average is%f ",avg);
    return 0;
}
