#include<stdio.h>
int main()
{
    int mark[10];
    int i , n , smallest , highest ;
    printf("Enter the number of subjects\n");
    scanf("%d",&n);
    printf("Enter the marks of a subject:\n");
    for(i=1;i<n;i++)
    {
        scanf("%d",&mark[i]);
    }
    highest=mark[0];
    for(i=1;i<n;i++)
    {
        mark[i]>highest ;
         highest = mark[i];
    }
    smallest = mark[0];
    for(i=1;i<n;i++)
    {
        mark[i]<smallest ;
        smallest = mark[i];
    }
    printf("The highest number is%d\n",highest);
    printf("The smallest number is%d\n",smallest);
    return 0 ;
}