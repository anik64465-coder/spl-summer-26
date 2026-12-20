#include<stdio.h>

void print_charecter(char c)
{
    printf("Value received from main: %c",c);
}

int main()
{
    char c;

    scanf(" %c",&c);

    print_charecter(c);

    return 0;
}

