#include<stdio.h>
int main(){
    int arr[4],i,search,flag=0,inx;
    for(i=0;i<4;i++){
        printf("enter values:");
        scanf("%d",&arr[i]);
    }
    for(i=0;i<4;i++){
        printf("%d",arr[i]);
    }

    printf("\nenter search number:");
    scanf("%d",&search);
    for(i=0;i<4;i++){
        if(arr[i]==search){
            flag=1;
            inx=i;
            break;
    }

        else{
            flag=0;
        }
    
    if(flag==1){
        printf("found");
    }
    else{
        printf("not found");
    }
   
}
}