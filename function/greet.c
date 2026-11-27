// #include<stdio.h>
// void greet(){
//     printf("\ngood morning");
//     printf("\nhow are you?");
//     return;
// }
// int main(){
//     greet();
//     greet();
// }

// #include<stdio.h>
// void england(){
//     printf("you are in england\n");
//     return;
// }
// void australia(){
//     printf("you are in australia\n");
//     england();
//     return;
// }
// void india(){
//     printf("you are in india\n");
//     australia();
//     return;
// }
// int main(){
//     india();
//     return 0;
// }

#include<stdio.h>
int main(){
    void india();
    india();
    return 0;
}
void india(){
    printf("you are in india\n");
    void australia();
    australia();
    return;
}
void australia(){
    printf("you are in australia\n");
    void englind();
    englind();
    return;
}
void englind(){
    printf("you are  in englind\n");
    return;
}