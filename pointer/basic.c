// #include<stdio.h>
// int main(){
//     int a=5;
//     int b=6;
//     printf("%p",&a);
//     printf("\n%p",&b);
//     return 0;
// }








// #include<stdio.h>
// int main(){
//     int a=5;
//     int* x=&a;
//     printf("%p",x);
//     printf("%p",&x);
//     return 0;
// }











#include<stdio.h>
int main(){
    int a=5;
    int* x=&a;
    int** y=&x;
    int*** z=&y;
    printf("%d",*x);
    printf("\n%d",**y);
    printf("\n%d",***z);
    return 0;
}









