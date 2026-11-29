#include<stdio.h>
//area of square

int main(){
    int side;
    printf("Side:");
    scanf("%d",&side);
    float area=side*side;
    printf("Area is %f",area);

    return 0;
}

//area of circle
int main(){
    float r;
    printf("Radius:");
    scanf("%f",&r);
    float area;
    area=3.14*r*r;
    printf("Area is:%f",area);
}

