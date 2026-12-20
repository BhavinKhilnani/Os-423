#include <stdio.h>
#include <conio.h>
/* Race condition demo: A adds 20, B subtracts 10, balance = 100 */
void main() {
    int balance = 100, a, b;
    clrscr();
    printf("--- WITHOUT mutex (race condition) ---\n");
    a = balance;            /* A reads 100 */
    b = balance;            /* B reads 100 before A writes */
    balance = a + 20;       /* A writes 120 */
    balance = b - 10;       /* B writes 90 (A's update lost) */
    printf("Balance = %d (WRONG, expected 110)\n", balance);

    balance = 100;
    printf("\n--- WITH mutex (one at a time) ---\n");
    printf("A locks mutex\n");
    a = balance;
    balance = a + 20;
    printf("A unlocks mutex, balance = %d\n", balance);
    printf("B locks mutex\n");
    b = balance;
    balance = b - 10;
    printf("B unlocks mutex, balance = %d\n", balance);
    printf("Balance = %d (CORRECT)\n", balance);
    getch();
}
