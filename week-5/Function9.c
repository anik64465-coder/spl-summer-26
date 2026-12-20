#include<stdio.h>

void factorial(int n)
{
    int fact = 1;
    for(int i=1; i<=n; i++)
    {
       fact = fact * i;
    }

    printf("Factorial!%d: %d",n,fact);

}

int main()
{
    int n;
    scanf("%d",&n);

    factorial(n);


    return 0;
}