#include <stdio.h>

int main() {
    int n, i, flag = 1;
    scanf("%d", &n);

    // Check prime
    if(n <= 1) flag = 0;
    else {
        for(i = 2; i*i <= n; i++)
            if(n % i == 0)
                flag = 0;
    }

    if(flag) printf("Prime Number\n");
    else     printf("Not Prime\n");

    // Check even/odd
    if(n % 2 == 0) printf("Even Number");
    else           printf("Odd Number");

    return 0;
}
