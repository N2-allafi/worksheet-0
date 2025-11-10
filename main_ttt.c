// main_ttt.c
// Build: gcc -std=c11 -Wall -Wextra -O2 main_ttt.c tictactoe.c -o ttt
#include "tictactoe.h"
#include <stdio.h>

int main(void) {
    Board b;
    ttt_init(&b);

    char turn = 'X';
    while (1) {
        ttt_print(&b);
        int r, c;
        printf("Player %c, enter row col (0-2 0-2): ", turn);
        if (scanf("%d %d", &r, &c) != 2) break;

        if (!ttt_play(&b, r, c, turn)) {
            puts("Invalid move, try again.");
            continue;
        }
        char winner;
        if (ttt_winner(&b, &winner)) {
            ttt_print(&b);
            printf("Player %c wins!\n", winner);
            break;
        }
        if (ttt_full(&b)) {
            ttt_print(&b);
            puts("It's a draw.");
            break;
        }
        turn = (turn == 'X') ? 'O' : 'X';
    }
    return 0;
}
