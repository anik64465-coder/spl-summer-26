#include<stdio.h>

void maximum(int arr[],int n)
{
    int max = arr[0] ;
    for(int i=0; i<n; i++)
    {
       if(arr[i]>max)
       {
           max = arr[i];
       }
    }

    printf("Maximum: %d",max);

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

    maximum(arr,n);


    return 0;
}
