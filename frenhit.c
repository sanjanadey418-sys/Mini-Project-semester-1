#include<stdio.h>
int main()
{
    float F , C ;
    printf("Enter the temperature in celcius\n");
    scanf("%f",&C);
    F = (C*9/5)+32 ;
    printf("Temperature in Fahrenheit= %.2f",F);
    return 0 ;
}
