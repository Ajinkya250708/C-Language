#include<stdio.h>
#include<math.h>

float asq(float s);
float acr(float r);

int main(){
    printf("Area of square:%f\n",asq(5.0));
    printf("Area of square:%f\n",acr(1.0));
}

float asq(float s){
    return s*s;
}
float acr(float r){
    return 3.14*r*r;
}
