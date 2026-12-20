#include<stdio.h>

void calculatesum(int n)
{
    int sum=0;
    for(int i=1; i<=n; i++)
    {
       sum = sum + i;
    }

    printf("Sum: %d",sum);

}

int main()
{
    int n;
    scanf("%d",&n);

   int arr[n];

   for(int i=0;i<n;i++)
   {
       scanf("%d",&arr[i]);
   }

   calculatesum(n);


    return 0;
}




