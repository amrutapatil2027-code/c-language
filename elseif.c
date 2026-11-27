//more than 80=A grade
//more than 60=B grade
//more than 40=C grade
//less than 40=D grade

#include<stdio.h>
int main(){
    int n;
    printf("enter a number:");
    scanf("%d",&n);

    if(n>80){
        printf("grade a\n");
    }
    else if(n>60){
        printf("grade b\n");
    }
    else if(n>40){
        printf("grade c\n");
    }
    else{
        printf("grade d\n");
    }
    return 0;
}