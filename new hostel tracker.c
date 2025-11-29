#include <stdio.h>
int main()
{
    int A[10][7];
    int i, j;
    printf("Enter attendance of 10 students for 7 days (0/1 values):\n");
    for(i = 0; i < 10; i++)
     {
        printf("\nStudent %d:\n",i+1);
        for(j = 0; j < 7; j++)
         {
            scanf("%d", &A[i][j]);
        }
    }
    int Present[10]={0}, Date[7]={0}; 
    printf("Weekly attendence summary");
    printf("\n------------------\n");
    for(i = 0; i < 10; i++) 
    {
        for(j = 0; j < 7; j++) 
        {
            Present[i] =Present[i] + A[i][j];
            Date[j] =Date[j] + A[i][j];      
        }
    }
    int highAt = Present[0];
    int topstudents = 1; 
    for(i = 1; i < 10; i++)
     {
        if(Present[i] > highAt)
         {
            highAt = Present[i];
            topstudents = i + 1;
        }
    }
    int minDayAt = Date[0];
    int minDay = 1;
    for(j = 1; j < 7; j++) 
    {
        if(Date[j] < minDayAt) 
        {
            minDayAt = Date[j];
            minDay = j + 1;
        }
    }
    printf("\nTotal Present Days:\n");
    for(i = 0; i < 10; i++) {
        printf("Student %d: %d\n", i + 1,Present[i]);
    }
    printf("Student with Highest Attendance: Student %d (%d Days)\n",topstudents, highAt);
    printf("Day with Lowest Overall Attendance: Day %d\n", minDay);
    return 0;
}