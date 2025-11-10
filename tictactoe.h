// tictactoe.h
#ifndef TICTACTOE_H
#define TICTACTOE_H
#include <stdbool.h>

#define TTT_N 3

typedef struct {
    char cells[TTT_N * TTT_N]; // ' ', 'X', or 'O'
} Board;

void ttt_init(Board *b);
bool ttt_play(Board *b, int row, int col, char mark); // uses pointers
bool ttt_winner(const Board *b, char *out_winner);    // out via pointer
bool ttt_full(const Board *b);
void ttt_print(const Board *b);

#endif
