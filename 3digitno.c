//take positive input and tell wheter it is 3 digit no or not

#include<stdio.h>
int main(){
    int x;
    printf("enter a number:");
    scanf("%d",&x);

    if(x>99,x<1000){
        printf("given no is 3 digit no");
    }
    else{
        printf("given no is not 3 digit no");
    }
    return 0;
}