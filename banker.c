#include <stdio.h>
#include <conio.h>
void main() {
    int n, m, i, j, count = 0, found, ok;
    int alloc[10][10], max[10][10], need[10][10];
    int avail[10], work[10], fin[10], safe[10];
    clrscr();
    printf("Enter number of processes: ");
    scanf("%d", &n);
    printf("Enter number of resource types: ");
    scanf("%d", &m);
    printf("Enter Allocation matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
            scanf("%d", &alloc[i][j]);
    printf("Enter Max matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
            scanf("%d", &max[i][j]);
    printf("Enter Available:\n");
    for (j = 0; j < m; j++)
        scanf("%d", &avail[j]);

    for (i = 0; i < n; i++) {
        fin[i] = 0;
        for (j = 0; j < m; j++)
            need[i][j] = max[i][j] - alloc[i][j];
    }
    printf("\nNeed matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++)
            printf("%d ", need[i][j]);
        printf("\n");
    }
    for (j = 0; j < m; j++)
        work[j] = avail[j];

    while (count < n) {
        found = 0;
        for (i = 0; i < n; i++) {
            if (fin[i] == 0) {
                ok = 1;
                for (j = 0; j < m; j++)
                    if (need[i][j] > work[j]) ok = 0;
                if (ok == 1) {
                    for (j = 0; j < m; j++)
                        work[j] = work[j] + alloc[i][j];
                    safe[count] = i;
                    count++;
                    fin[i] = 1;
                    found = 1;
                }
            }
        }
        if (found == 0) break;
    }
    if (count == n) {
        printf("\nSystem is in SAFE state.\nSafe sequence: ");
        for (i = 0; i < n; i++)
            printf("P%d ", safe[i]);
    } else
        printf("\nSystem is in UNSAFE state (deadlock possible).");
    getch();
}
