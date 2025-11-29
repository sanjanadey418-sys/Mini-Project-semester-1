#include<stdio.h>
int main()
{
    int A[5][3];
    int i , j ;
    int highest = 0 ;
    printf("Enter the mark of student:\n");
    for(i=0;i<5;i++)
    {
        printf("student %d : ",i+1);
        for(j=0;j<3;j++)
        {
            scanf("%d",&A[i][j]);
        }
    }
        for(j=0;j<3;j++)
        {
            highest = A[0][0];
            for(i=0;i<5;i++)
            {
                if(highest<A[i][j])
                highest = A[i][j] ;
            }
        }
        printf("The highest mark in mathematics:%d\n", highest);
        printf("The highest mark in physics:%d\n", highest);
        printf("The highest mark in computer science:%d\n", highest);
}