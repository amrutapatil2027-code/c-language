//display this ap 13579 upto n

#include<stdio.h>
int main(){
    int n;
    printf("enter a number:");
    scanf("&d",&n);
    for(int i=1;i<=2*n-1;i+=2){
        printf("%d ",i);
    }
    printf("\n");
    return 0;

}