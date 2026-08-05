#include <stdio.h>

int main() {
int n, i;
int at[10], bt[10], ct[10], tat[10], wt[10];

float avgTat = 0, avgWt = 0;

printf("Enter the number of processes: ");
scanf("%d", &n);

if (n <= 0 || n > 10) {
    printf("Please enter a number between 1 and 10.");
    return 1;
}

for (i = 0; i < n; i++) {
    printf("\nProcess P%d\n", i + 1);

    printf("Enter Arrival Time (AT): ");
    scanf("%d", &at[i]);

    printf("Enter Burst Time (BT): ");
    scanf("%d", &bt[i]);
}

ct[0] = at[0] + bt[0];

for (i = 1; i < n; i++) {
    if (at[i] > ct[i - 1]) {
        
        ct[i] = at[i] + bt[i];
    } else {
        
        ct[i] = ct[i - 1] + bt[i];
    }
}

for (i = 0; i < n; i++) {
    tat[i] = ct[i] - at[i];

    wt[i] = tat[i] - bt[i];

    avgTat += tat[i];
    avgWt += wt[i];
}

avgTat = avgTat / n;
avgWt = avgWt / n;

printf("\n\nP\tAT\tBT\tCT\tTAT\tWT\n");

for (i = 0; i < n; i++) {
    printf(
        "P%d\t%d\t%d\t%d\t%d\t%d\n",
        i + 1,
        at[i],
        bt[i],
        ct[i],
        tat[i],
        wt[i]
    );
}

printf("\nAverage Turnaround Time = %.2f\n", avgTat);
printf("Average Waiting Time = %.2f\n", avgWt);

return 0;

}
