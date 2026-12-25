// #include<stdio.h>
// void fun(int arr[]){
//     arr[0]=10;
//     return;
// }
// int main(){
//     int arr[5]={1,2,3,4,5};
//     printf("%d",arr[0]);
//     fun(arr);
//     printf("\n%d",arr[0]);
//     return 0;
// }






// #include<stdio.h>
// void fun(int x[]){
//     int temp;
//     temp=x[0];
//     x[0]=x[1];
//     x[1]=temp;
//     return;
// }

// int main(){
//     int arr[2]={2,4};
//     printf("%d %d",arr[0],arr[1]);
//     fun(arr);
//     printf("%d %d",arr[0],arr[1]);
//     return 0;
// }



 

#include<stdio.h>
int calculatesum(int a[],int n){
    int i,sum=0;
    for(i=0;i<n;i++){
        sum=sum+a[i];
    }
    return sum;
}

int main(){
    int arr[4]={1,2,3,4};
    int result;
    result=calculatesum(arr,4);
    printf("%d",result);
    return 0;
}