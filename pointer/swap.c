#include<stdio.h>
void swap(int* x,int* y){
    int temp;
    temp = *x;
    *x =*y;
    *y = temp;
    return;
}



int main(){
    int a=3;
    int b=2;
    
    swap(&a,&b);
    printf("value of a%d",a);
    printf("\nvalue of b%d",b);
    return 0;
}