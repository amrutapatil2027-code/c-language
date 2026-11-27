//input sp and cp show whether it is a profit or loss

#include<stdio.h>
int main(){
    int sp,cp;
    printf("enter prices:");
    scanf("%d %d",&sp,&cp);
  
    {
    if(sp>cp)
        printf("profit");

    if(cp>sp)
        printf("loss");

    if(sp==cp)
        printf("no profit,no loss");

    }


    return 0;
}