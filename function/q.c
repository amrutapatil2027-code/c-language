#include<stdio.h>
void namaste();
void bonjour();

void namaste(){
    printf("namaste\n");
}

void bonjour(){
    printf("bonjour\n");
}

int main(){
  
    printf("enter a character:");
    char ch;
    scanf("%c",&ch);
    
    if(ch=='i'){
        namaste();
    } else{
        bonjour();
    }
    return 0;

}