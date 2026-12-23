#include<stdio.h>
int factorial(int x){
    int fact = 1;
    for(int i=2;i<=x;i++){
        fact=fact*i;
    }
    return fact;
}

int main(){
    int result= factorial(5);
    printf("%d",result);
    return 0;
    
}










