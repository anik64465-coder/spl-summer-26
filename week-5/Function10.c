#include<stdio.h>

void powercalculation(int x,int y)
{
    int power=1;
    for(int i=1; i<=y; i++)
    {
       power = power*x;
    }

    printf("power: %d",power);

}

int main()
{
    int x,y;
    scanf("%d %d",&x,&y);

    powercalculation(x,y);


    return 0;
}