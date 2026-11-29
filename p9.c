#include <stdio.h>
int main(){
    int marks=87;
    if (marks>=90){
        printf("Grade:A");
    }
    else if(marks>=80){
        printf("Grade:B");
    }
    else if(marks>=70){
        printf("Grade:C");
    }
    else if(marks>=60){
        printf("Grade:D");
    }
    else if(marks>=50){
        printf("Grade:E");
    }
    else if(marks<50){
        printf("Failed");
    }
    else{
        printf("Thankyou");
    }
    return 0;
}
