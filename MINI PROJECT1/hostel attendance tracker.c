#include <stdio.h>

int main() {
    int A[10][7], studentTotal[10] = {0}, dayTotal[7] = {0};

    // Input attendance
    for(int i=0;i<10;i++)
        for(int j=0;j<7;j++){
            scanf("%d",&A[i][j]);
            studentTotal[i] += A[i][j];
            dayTotal[j] += A[i][j];
        }

    printf("Weekly Attendance Summary\n-------------------------\n\n");
    printf("Total Present Days:\n");

    for(int i=0;i<10;i++)
        printf("Student %d: %d\n", i+1, studentTotal[i]);

    // Find student with highest attendance
    int maxStu = 0;
    for(int i=1;i<10;i++)
        if(studentTotal[i] > studentTotal[maxStu])
            maxStu = i;

    printf("\nStudent with Highest Attendance: Student %d (%d Days)\n",
           maxStu+1, studentTotal[maxStu]);

    // Find lowest attendance day
    int minDay = 0;
    for(int j=1;j<7;j++)
        if(dayTotal[j] < dayTotal[minDay])
            minDay = j;

    printf("\nDay with Lowest Overall Attendance: Day %d", minDay+1);

    return 0;
}
