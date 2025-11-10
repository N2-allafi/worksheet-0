cat > Makefile << 'EOF'
CC=gcc
CFLAGS=-std=c11 -Wall -Wextra -O2

all: basic_pointers ttt

basic_pointers: basic_pointers.c
	$(CC) $(CFLAGS) $< -o $@

ttt: main_ttt.c tictactoe.c tictactoe.h
	$(CC) $(CFLAGS) main_ttt.c tictactoe.c -o $@

clean:
	rm -f basic_pointers ttt
EOF
