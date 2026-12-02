#include<stdio.h>
void greet();

int main(){
    greet();
    return 0;
}
void greet(){
        char a;
        printf("Indian(i)/French(f):");
        scanf("%c",&a);
        if (a=='i'){
            printf("Namaste");
        }
        else if(a=='f'){
            printf("Bonjour");
        }
    }
