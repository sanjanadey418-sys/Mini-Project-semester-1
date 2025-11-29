#include<stdio.h>
int main ()
{
    int area , perimeter , l , b ;
   printf("enter the length of a land");
   scanf("%d",&l);
   printf("enter the width of a land");
   scanf("%d",&b);
   area = l*b ;
   printf("%d the area ",area);
   perimeter = 2*(l+b);
   printf("%d the perimeter ",perimeter );
   return 0 ;
}
