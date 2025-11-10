// tictactoe.c
#include "tictactoe.h"
#include <stdio.h>

static inline int idx(int r, int c) { return r*TTT_N + c; }

void ttt_init(Board *b) {
    for (int i = 0; i < TTT_N * TTT_N; ++i) b->cells[i] = ' ';
}

bool ttt_play(Board *b, int row, int col, char mark) {
    if (!b || row < 0 || row >= TTT_N || col < 0 || col >= TTT_N) return false;
    char *cell = &b->cells[idx(row, col)];
    if (*cell != ' ') return false;
    *cell = mark;
    return true;
}

bool ttt_winner(const Board *b, char *out_winner) {
    for (int i = 0; i < TTT_N; ++i) {
        if (b->cells[idx(i,0)] != ' ' &&
            b->cells[idx(i,0)] == b->cells[idx(i,1)] &&
            b->cells[idx(i,1)] == b->cells[idx(i,2)]) {
            if (out_winner) *out_winner = b->cells[idx(i,0)];
            return true;
        }
        if (b->cells[idx(0,i)] != ' ' &&
            b->cells[idx(0,i)] == b->cells[idx(1,i)] &&
            b->cells[idx(1,i)] == b->cells[idx(2,i)]) {
            if (out_winner) *out_winner = b->cells[idx(0,i)];
            return true;
        }
    }
    if (b->cells[idx(0,0)] != ' ' &&
        b->cells[idx(0,0)] == b->cells[idx(1,1)] &&
        b->cells[idx(1,1)] == b->cells[idx(2,2)]) {
        if (out_winner) *out_winner = b->cells[idx(0,0)];
        return true;
    }
    if (b->cells[idx(0,2)] != ' ' &&
        b->cells[idx(0,2)] == b->cells[idx(1,1)] &&
        b->cells[idx(1,1)] == b->cells[idx(2,0)]) {
        if (out_winner) *out_winner = b->cells[idx(0,2)];
        return true;
    }
    return false;
}

bool ttt_full(const Board *b) {
    for (int i = 0; i < TTT_N * TTT_N; ++i)
        if (b->cells[i] == ' ') return false;
    return true;
}

void ttt_print(const Board *b) {
    for (int r = 0; r < TTT_N; ++r) {
        for (int c = 0; c < TTT_N; ++c) {
            putchar(b->cells[idx(r,c)]);
            if (c < TTT_N - 1) printf(" | ");
        }
        putchar('\n');
        if (r < TTT_N - 1) puts("--+---+--");
    }
}
