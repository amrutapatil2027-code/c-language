// #include<stdio.h>
// int main(){
//     struct pokeman{
//         int hp;
//         int attack;
//         int speed;
//         char tier;
//     };
//     struct pokeman pikachu;
//     printf("enter a number:");
//     scanf("%d",&pikachu.attack);
//     // pikachu.attack=40;
//     pikachu.hp=40;
//     pikachu.speed=33;
//     pikachu.tier='A';

//     printf("%d",pikachu.attack);

//     struct pokeman charizard;
//     charizard.attack=40;
//     charizard.hp=40;
//     charizard.tier='S';

//     printf("\n%d",pikachu.attack);
//     return 0;
// }









#include<stdio.h>
int main(){
    struct pokeman{
        int hp;
        int attack;
        int speed;
        char tier;
    }pikachu,charizard;

    {
    printf("enter number:");
    scanf("%d",&pikachu.hp);
    printf("%d",pikachu.hp);
    return 0;
    }
}