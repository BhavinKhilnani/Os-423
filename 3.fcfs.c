#include <stdio.h>
#include <conio.h>
void main() {
    int n, i, j, t, time = 0;
    int p[20], at[20], bt[20], ct[20], tat[20], wt[20];
    float aw = 0, atat = 0;
    clrscr();
    printf("Enter number of processes: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        p[i] = i + 1;
        printf("Enter AT and BT for P%d: ", i + 1);
        scanf("%d%d", &at[i], &bt[i]);
    }
    for (i = 0; i < n - 1; i++)
        for (j = i + 1; j < n; j++)
            if (at[i] > at[j]) {
                t = at[i]; at[i] = at[j]; at[j] = t;
                t = bt[i]; bt[i] = bt[j]; bt[j] = t;
                t = p[i];  p[i]  = p[j];  p[j]  = t;
            }
    for (i = 0; i < n; i++) {
        if (time < at[i]) time = at[i];
        time = time + bt[i];
        ct[i] = time;
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];
        aw += wt[i];
        atat += tat[i];
    }
    printf("\nP\tAT\tBT\tCT\tTAT\tWT\n");
    for (i = 0; i < n; i++)
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n", p[i], at[i], bt[i], ct[i], tat[i], wt[i]);
    printf("Average WT  = %.2f\n", aw / n);
    printf("Average TAT = %.2f\n", atat / n);
    getch();
}
