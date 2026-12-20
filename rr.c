#include <stdio.h>
#include <conio.h>
/* Round Robin: best when processes are entered in order of arrival */
void main() {
    int n, i, q, time = 0, done = 0, work;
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
    printf("Enter time quantum: ");
    scanf("%d", &q);
    while (done < n) {
        work = 0;
        for (i = 0; i < n; i++) {
            if (rem[i] > 0 && at[i] <= time) {
                work = 1;
                if (rem[i] > q) {
                    time = time + q;
                    rem[i] = rem[i] - q;
                } else {
                    time = time + rem[i];
                    rem[i] = 0;
                    ct[i] = time;
                    done++;
                }
            }
        }
        if (work == 0) time++;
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
