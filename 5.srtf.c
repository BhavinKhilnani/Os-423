#include <stdio.h>
#include <conio.h>
void main() {
    int n, i, p, min, time = 0, done = 0;
    int at[20], bt[20], rem[20], ct[20], tat[20], wt[20];
    float aw = 0, atat = 0;
    clrscr();
    printf("Enter number of processes: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter AT and BT for P%d: ", i + 1);
        scanf("%d%d", &at[i], &bt[i]);
        rem[i] = bt[i];
    }
    while (done < n) {
        p = -1;
        min = 32000;
        for (i = 0; i < n; i++)
            if (at[i] <= time && rem[i] > 0 && rem[i] < min) {
                min = rem[i];
                p = i;
            }
        if (p == -1) { time++; continue; }
        rem[p]--;
        time++;
        if (rem[p] == 0) {
            ct[p] = time;
            done++;
        }
    }
    printf("\nP\tAT\tBT\tCT\tTAT\tWT\n");
    for (i = 0; i < n; i++) {
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];
        aw += wt[i];
        atat += tat[i];
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n", i + 1, at[i], bt[i], ct[i], tat[i], wt[i]);
    }
    printf("Average WT  = %.2f\n", aw / n);
    printf("Average TAT = %.2f\n", atat / n);
    getch();
}
