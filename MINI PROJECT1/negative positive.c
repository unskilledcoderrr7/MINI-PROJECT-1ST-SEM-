#include <stdio.h>

int main() {
    int n;
    printf("Enter number of days: ");
    scanf("%d", &n);

    int records[n];
    printf("Enter profit/loss of each day:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &records[i]);
    }

    int totalProfit = 0, totalLoss = 0;

    for(int i = 0; i < n; i++) {
        if(records[i] > 0)
            totalProfit += records[i];
        else
            totalLoss += records[i];  // negative values
    }

    totalLoss = -totalLoss;  // convert negative sum to positive
    int netBalance = totalProfit - totalLoss;

    print
