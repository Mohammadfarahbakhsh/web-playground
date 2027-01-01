#include <stdio.h>

int main(){

    int base;
    int power;
    scanf("%d %d",&base,&power);
    int newBase=base;
    for (int i = 2; i <= power; i++)
    {
        base *=newBase;
    }
    printf("%d",base);
    
    return 0;
}