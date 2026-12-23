#include<stdio.h>
int main(){
    int num[26],temp;
    num[0]=2;
    num[1]=5;
    temp=num[0];
    num[0]=num[1];
    num[1]=temp;
    printf("\n%d %d",num[0],num[1]);
    return 0;
}