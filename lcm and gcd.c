#include<stdio.h>
void main()
{
    int a , b, x , y , temp , GCD , LCM ;
    printf("Enter two number a and b\n");
    scanf("%d%d",&a,&b);
    x = a ;
    y = b ;
    while(b!=0)
    {
        temp = b ;
        b = a%b ;
        a = temp ;
    }
    GCD = a ;
    LCM = (x * y) / GCD ;
    printf("GCD = %d\n",GCD);
    printf("LCM = %d\n",LCM);
}