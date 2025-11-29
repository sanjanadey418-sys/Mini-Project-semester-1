#include<stdio.h>
int main()
{
    int n , m , i , j ;
    printf("Enter the value of n and m:\n");
    scanf("%d %d",&n , &m);
    int bill[n][m];
    for(i=0;i<n;i++)
    {
        printf("\n Student %d :\n",i+1);
        for(j=0;j<m;j++)
        {
            scanf("%d",&bill[i][j]);
        }
    }
    int student_total[n];
    for(i=0;i<n;i++)
    {
        student_total[i]=0;
        for(j=0;j<m;j++)
        {
            student_total[i] += bill[i][j];
        }
    }
    int max_day = student_total[0];
    for(i=0;i<n;i++)
    {
        for(j=0;j<m;j++)
        {
            if(student_total[i]>max)
        }
    }


}