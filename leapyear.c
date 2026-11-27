//whether given year is or not

#include<stdio.h>
int main()
{
    int y;
    printf("enter a year:");
    scanf("%d",&y);
    {
        if(y%4==0)
            printf("leap year");

        else
            printf("not a leap year");
    }
    return 0;
}