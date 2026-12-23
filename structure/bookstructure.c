#include<stdio.h>
#include<string.h>
int main(){
    struct book{
        char name[50];
        int noofpages;
        float prices;
    } a,b,c;

    a.noofpages=50;
    b.prices=22;
    // a.name="secret";
    strcpy(a.name,"secret");
    a.name[0]='s';
    a.name[1]='q';

    printf("%d\n",a.noofpages);
    printf("%s\n",a.name);
    printf("%f\n",b.prices);
    return 0;
}