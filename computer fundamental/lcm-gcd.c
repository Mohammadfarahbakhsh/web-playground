#include <stdio.h>

int main(){
    int num1,num2,copyNum1,copyNum2,r;
    int gcd,lcm;
    scanf("%d %d",&num1,&num2);
    copyNum1=num1;
    copyNum2=num2;
    if (num1<num2){
        int x=num1;
        num1=num2;
        num2=x;
    }
    r=num2;
    while (r>0)
    {
        r=num1%num2;
        num1=num2;
        num2=r;
    }
    gcd=num1;
    lcm=(copyNum1*copyNum2)/gcd;

    printf("gcd is : %d\n , lcm is : %d\n",gcd,lcm);
    
    

    
    return 0;
}