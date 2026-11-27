//tell if it is divisibble by 5or3

#include<stdio.h>
int main(){
    int x;
    printf("enter a number:");
    scanf("%d",&x);

    if(x%5==0 || x%3==0){
        printf("it is");
    }
    else{
        printf("it is not");
    }
    
    

    return 0;
}