// #include<stdio.h>
// int main(){
//     int n;
//     printf("enter a number:");
//     scanf("%d",&n);
//     int r;
//     printf("enter a number:");
//     scanf("%d",&r);

//     int nfact=1;
//     int rfact=1;
//     int nrfact=1;

//     for(int i=2;i<=n;i++){
//         nfact=nfact*i;
//     }
//     for(int i=2;i<=r;i++){
//         rfact=rfact*i;
//     }
//     for(int i=2;i<=n-r;i++){
//         nrfact=nrfact*i;
//     }

//     int ncr=nfact/(rfact*nrfact);
//     printf("%d",ncr);
//     return 0;
// }







// #include<stdio.h>
// int factorial(int x){
//     int fact=1;
//     for(int i=2;i<=x;i++){
//         fact=fact*i;
//     }
//     return fact;
// }
    
// }

// int main(){
//     int a = factorial(2); 
//     printf("%d",a);
//     return 0;
// }









// #include<stdio.h>
// int factorial(int x){
//     int fact=1;
//     for(int i=2;i<=x;i++){
//         fact=fact*i;
//     }
//     return fact;
// }

// #include<stdio.h>
// int main(){
//     int n;
//     printf("enter a nunmber");
//     scanf("%d",&n);
//     int r;
//     printf("enter a nunmber");
//     scanf("%d",&r);
//     int ncr=factorial(n)/(factorial(r)*factorial(n-r));
//     printf("%d",ncr);

//     return 0;
// }








#include<stdio.h>
int factorial(int x){
    int fact=1;
    for(int i=2;i<=x;i++){
        fact=fact*i;
    }
    return fact;
}
int combination(int n,int r){
    int ncr = factorial(n)/(factorial(r)*factorial(n-r));
    return ncr;
}
int main(){
    int n;
    printf("enter a nunmber");
    scanf("%d",&n);
    int r;
    printf("enter a nunmber");
    scanf("%d",&r);
 
    int x=combination(n,r);
    printf("%d",x);

    return 0;
}
