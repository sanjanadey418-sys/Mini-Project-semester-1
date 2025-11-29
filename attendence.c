#include<stdio.h>
int main()
{
    int arr[100] ;
    int i , n ;
    int present = 0 , absent = 0 ;
    printf("Enter the total number of student:\n");
    scanf("%d",&n);
    printf("Enter the attendence 1 for present and 0 for absent:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++)
    {
        if(arr[i]==1)
        present++ ;
      else if(arr[i]==0)
        absent++ ;
    }
    printf("Present :%d\n",present);
    printf("Absebt : %d\n",absent);
    return 0 ;
}