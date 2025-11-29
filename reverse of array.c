#include<stdio.h>
int main()
{
    int arr[100];
    int n ,i , temp ;
    printf("Enter the number of days:\n");
    scanf("%d",&n);
    printf("Enter the numbers:\n");
    for(i=0;i<n;i++)
    {
      scanf("%d",&arr[i]);
    }
    for(i=0;i<n/2;i++)
    {
     temp = arr[i] ;
     arr[i]=arr[n-i-1];
     arr[n-i-1]=temp ;
    }
    printf("The revevrse array is: ");
    for(i=0;i<n;i++)
    {
      printf(" %d ",arr[i]);
    }
    return 0 ;
}