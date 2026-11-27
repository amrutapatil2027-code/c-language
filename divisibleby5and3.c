//tell if it is divisibble by 5&3

#include<stdio.h>
int main(){
    int x;
    printf("enter a number:");
    scanf("%d",&x);

    if(x%15==0){
        printf("it is");
    }
    else{
        printf("it is not");
    }
    

    return 0;
}