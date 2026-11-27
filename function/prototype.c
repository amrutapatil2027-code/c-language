
#include<stdio.h>
int main(){
    void india();
    india();
    return 0;
}
void india(){
    printf("you are in india\n");
    void australia();
    australia();
    return;
}
void australia(){
    printf("you are in australia\n");
    void englind();
    englind();
    return;
}
void englind(){
    printf("you are  in englind\n");
    return;
}