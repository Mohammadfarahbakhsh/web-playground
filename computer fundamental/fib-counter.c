#include <stdio.h>

int main(){

    int a=0;
    int b=1;
    int x;
    int next;
    scanf("%d",&x);
    if (x<0)
    {
        printf("invalid");
    }else if(x==1){
        printf("%d\n",b);
    }else if(x==2)
    {
        printf("%d\n",b);
    }else{
        for (int i = 3; i <= x; i++)
        {
            next= a+b;
            a=b;
            b=next;
        }
        printf("%d",b);
    }
    
    
    return 0;
}