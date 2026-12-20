#include<stdio.h>

void checkNumber(int n)
{
   if(n>0){
    printf("Positive");
   }
   else if(n==0){
    printf("Zero");
   }
   else {
    printf("Negative");
   }
}

int main()
{
    int n;

    scanf("%d",&n);

    checkNumber(n);

    return 0;
}

