#include <stdio.h>

int main() {
    int a, b, x, y, r;
    scanf("%d %d", &a, &b);

    x = a;  
    y = b;

    // Euclidean Algorithm for GCD
    while(y != 0) {
        r = x % y;
        x = y;
        y = r;
    }

    int gcd = x;
    int lcm = (a * b) / gcd;

    printf("GCD = %d\n", gcd);
    printf("LCM = %d", lcm);

    return 0;
}
