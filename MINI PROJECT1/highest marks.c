#include <stdio.h>

int main() {
    int marks[5][3];
    int i, j;

    printf("Enter marks of 5 students in 3 subjects:\n");

    // Taking input
    for(i = 0; i < 5; i++){
        printf("Student %d: ", i+1);
        for(j = 0; j < 3; j++){
            scanf("%d", &marks[i][j]);
        }
    }
