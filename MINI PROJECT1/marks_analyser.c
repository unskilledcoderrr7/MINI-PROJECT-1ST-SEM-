#include <stdio.h>

int main() {
int n, i, marks, total = 0;
float average;
printf("Enter number of students: ");
scanf("%d", &n);
printf("Enter marks of %d students: ", n);
for (i = 0; i < n; i++) {
scanf("%d", &marks);
total += marks;
}
average = (float)total / n;
printf("Total Marks = %d\n", total);
printf("Average Marks = %.2f\n", average);
return 0;
}
