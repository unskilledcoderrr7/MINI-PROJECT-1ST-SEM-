#include <stdio.h>
int main() 
{
    char name[50];
    char subjects[20][50];  
    int marks[20];
    int n, i, total = 0;
    float percentage;
    printf("Enter student name: ");
    scanf(" %[^\n]", name); 
    printf("Enter number of subjects: ");
    scanf("%d", &n);
    if(n <= 0 || n > 20)
    {
        printf("Invalid number of subjects! (1–20 allowed)\n");
        return 0;
    }
    for(i = 0; i < n; i++) 
    {
        printf("\nEnter name of subject %d: ", i + 1);
        scanf(" %[^\n]", subjects[i]);
        printf("Enter marks in %s (out of 100): ", subjects[i]);
        scanf("%d", &marks[i]);
        if(marks[i] < 0 || marks[i] > 100) {
            printf("Invalid marks! Enter between 0 and 100.\n");
            i--;  
            continue;
        }

        total += marks[i];
    }
     percentage = (float)total / n;
     printf("\n--- Student Report ---\n");
     printf("Name: %s\n", name);
     printf("Subjects and Marks:\n");
    for(i = 0; i < n; i++) 
    {
        printf("%s: %d\n", subjects[i], marks[i]);
    }
    printf("Total Marks: %d / %d\n", total, n * 100);
    printf("Percentage: %.2f%%\n", percentage);
    if (percentage >= 90)
        printf("Grade: A+ (Excellent)\n");
    else if (percentage >= 75)
        printf("Grade: A (Very Good)\n");
    else if (percentage >= 60)
        printf("Grade: B (Good)\n");
    else if (percentage >= 45)
        printf("Grade: C (Average)\n");
    else if (percentage >= 33)
        printf("Grade: D (Pass)\n");
    else
        printf("Grade: F (Fail)\n");
    return 0;
}
