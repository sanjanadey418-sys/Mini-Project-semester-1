#include<stdio.h>
int main()
{
    int n , i ;
    int reading[100] ;
    int positive = 0 , negative = 0 , zero = 0 ;
    printf("Enter the number of reading:\n");
    scanf("%d",&n);
    printf("Enter the readings:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&reading[i]);
    }
    for(i=0;i<n;i++)
    {
        if(reading[i]>0)
        positive ++ ;
        else if(reading[i]<0)
        negative++ ;
        else 
        zero ;
    }
    printf("Positive =%d\n",positive);
    printf("Negative =%d\n",negative);
    printf("Zero =%d\n",zero);
    return 0 ;
}