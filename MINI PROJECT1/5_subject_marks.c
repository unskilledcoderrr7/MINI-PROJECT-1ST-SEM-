#include <stdio.h>
int main() {
int i, j;
int marks[5][3];
printf("Enter marks of 5 students in 3 subjects:\n");
for (i = 0; i < 5; i++) {
printf("Student %d: ", i + 1);
for (j = 0; j < 3; j++) {
scanf("%d", &marks[i][j]);
}
}
int highest_math = marks[0][0];
int highest_physics = marks[0][1];
int highest_cs = marks[0][2];
for (i = 1; i < 5; i++) {
if (marks[i][0] > highest_math)
highest_math = marks[i][0];
if (marks[i][1] > highest_physics)
highest_physics = marks[i][1];
if (marks[i][2] > highest_cs)
highest_cs = marks[i][2];
}
printf("Highest marks in Mathematics: %d", highest_math);
printf("Highest marks in Physics: %d", highest_physics);
printf("Highest marks in Computer Science: %d", highest_cs);
return 0;
}