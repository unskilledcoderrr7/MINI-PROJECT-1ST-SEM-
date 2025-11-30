#include <stdio.h>

int main() {
int num, i, count = 0;
printf("Enter a number: ");
scanf("%d", &num);
if (num <= 1) {
printf("Not Prime\n");
} else {
for (i = 1; i <= num; i++) {
if (num % i == 0)
count++;
}
if (count == 2)
printf("Prime Number\n");
else
printf("Not Prime\n");
}
if (num % 2 == 0)
printf("Even Number\n");
else
printf("Odd Number\n");
return 0;
}
