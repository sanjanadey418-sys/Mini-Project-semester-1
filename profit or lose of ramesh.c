#include<stdio.h>
int main()
{
    int rec[100] ;
    int i , n , profit = 0 , loss = 0 ;
    float net_balance = 0 ;
    printf("Enter the number of days:\n");
    scanf("%d",&n);
    printf("Enter the profit and loss for profit enter + and for loss enter -\n");
    for(i=0;i<n;i++)
    {
     scanf("%d",&rec[i]);
    }
    for(i=0;i<n;i++)
    {
        if(rec[i]>0)
        profit += rec[i];
        else if(rec[i]<0)
        loss += (-rec[i]);
    }
    net_balance = profit - loss ;
    printf("Total profit :%d\n",profit);
    printf("Total loss :%d\n",loss);
    printf("Net balance :%d\n",net_balance);
    return 0 ;
}