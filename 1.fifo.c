#include <stdio.h>
#include <conio.h>
void main() {
    int a[50], f[10], n, m, i, j, ptr = 0, hit, faults = 0;
    clrscr();
    printf("Enter number of pages: ");
    scanf("%d", &n);
    printf("Enter reference string: ");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter number of frames: ");
    scanf("%d", &m);
    for (i = 0; i < m; i++) f[i] = -1;
    for (i = 0; i < n; i++) {
        hit = 0;
        for (j = 0; j < m; j++)
            if (f[j] == a[i]) hit = 1;
        if (hit == 0) {
            f[ptr] = a[i];
            ptr = (ptr + 1) % m;
            faults++;
        }
        printf("%d : ", a[i]);
        for (j = 0; j < m; j++) {
            if (f[j] == -1) printf("- ");
            else printf("%d ", f[j]);
        }
        if (hit) printf(" HIT\n");
        else printf(" FAULT\n");
    }
    printf("Total Faults = %d\nTotal Hits = %d\n", faults, n - faults);
    getch();
}
