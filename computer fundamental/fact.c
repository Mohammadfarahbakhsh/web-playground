#include <stdio.h>

int main(){

    int fact;
    scanf("%d" ,&fact);
    int newFact=fact;
    int sum=1;
    for (int i = 1; i <= fact; i++)
    {
        int t=(newFact-i)+1;
        sum *= t;
    }
    printf("%d",sum);
    
    return 0;
}