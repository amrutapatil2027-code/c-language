// #include<stdio.h>
// int main(){
//     FILE* ptr = fopen("raghav.txt","r");
//     char str[100];
//     if(fgets(str,100,ptr)!=NULL);
//     printf("%s",str);
// }





// #include<stdio.h>
// int main(){
//     FILE* ptr = fopen("raghav.txt","r");
//     char str[100];
//     while(fgets(str,100,ptr)!=NULL);
//     printf("%s",str);
// }



#include<stdio.h>
int main(){
    FILE* ptr = fopen("cw.txt","w");
    char str[] = "loremy  asnbdhvdblwbdjkldj";
    fputs(str,ptr);
    fclose(ptr);
}