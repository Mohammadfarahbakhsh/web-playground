#include <stdio.h>


int main(){
    int x;
    int d;
    int r=0;
    int o;
    puts("please enter your number");
    scanf("%d",&x);
    o=x;
    while (x>0)
    {
       d=x%10;
       r=(r*10)+d;
       x/=10;
    }
    if (o==r)
    {
        printf("palindrome");
    }else{
        printf("not palindrome");
    }
    
    

    return 0;
}