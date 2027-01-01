#include <stdio.h>

int Fib(int n);//compiler should know we have other func beneath main func
long Fact(int n);

int main()
{
    int num;

    puts("Enter your number:");
    scanf("%d", &num);

    int fib = Fib(num);
    long facto = Fact(fib);

    printf("%ld", facto);

    return 0;
}

int Fib(int n)
{
    int a = 0;
    int b = 1;
    int next;

    for (int i = 0; i < n; i++)
    {
        next = a + b;
        a = b;
        b = next;
    }

    return a;
}

long Fact(int n)
{
    long fact = 1;

    for (int i = 1; i <= n; i++)
    {
        fact *= i;
    }

    return fact;
}