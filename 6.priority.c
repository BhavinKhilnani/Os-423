#include <stdio.h>
#include <conio.h>
/* smaller number = higher priority */
void main() {
    int n, i, p, time = 0, done = 0;
    int at[20], bt[20], pr[20], ct[20], tat[20], wt[20], fin[20];
    float aw = 0, atat = 0;
    clrscr();
    printf("Enter number of processes: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter AT, BT, Priority for P%d: ", i + 1);
        scanf("%d%d%d", &at[i], &bt[i], &pr[i]);
        fin[i] = 0;
    }
    while (done < n) {
        p = -1;
        for (i = 0; i < n; i++)
            if (fin[i] == 0 && at[i] <= time)
                if (p == -1 || pr[i] < pr[p])
                    p = i;
        if (p == -1) { time++; continue; }
        time = time + bt[p];
        ct[p] = time;
        fin[p] = 1;
        done++;
    }
    printf("\nP\tAT\tBT\tPR\tCT\tTAT\tWT\n");
    for (i = 0; i < n; i++) {
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];
        aw += wt[i];
        atat += tat[i];
        printf("P%d\t%d\t%d\t%d\t%d\t%d\t%d\n", i + 1, at[i], bt[i], pr[i], ct[i], tat[i], wt[i]);
    }
    printf("Average WT  = %.2f\n", aw / n);
    printf("Average TAT = %.2f\n", atat / n);
    getch();
}
