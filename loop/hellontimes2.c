//print hello world n times take n as input from user

#include<stdio.h>
int  main(){
   int n;
   printf("enter a number:");
   scanf("%d",&n);

   int i;
   for( i=1;i<=n;i++){
      printf("hello world\n");
   }

   printf("%d",i);

   return 0;

}