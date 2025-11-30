#include <stdio.h>

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    int attendance[n];
    printf("Enter attendance (0 for absent, 1 for present):\n");

    for(int i = 0; i < n; i++) {
        scanf("%d", &attendance[i]);
    }

    int present = 0, absent = 0;

    for(int i = 0; i < n; i++) {
        if(attendance[i] == 1)
            present++;
        else
            absent++;
    }

    printf("Present: %d\n", present);
    printf("Absent: %d\n", absent);

    return 0;
}
