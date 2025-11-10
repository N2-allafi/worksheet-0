
# BasicPointers & TicTacToe Project 


## BasicPointers

I started with a bunch of small pointer tasks, one by one, and put them all into a file called `basic_pointers.c`.

At first I didn’t really understand how pointers worked, but after playing with the code and seeing how the memory addresses change, it started to make a bit more sense.  
The output shows how a pointer can be used to change a variable, loop through an array, and even swap values using `void *`.

Here’s what each part does:
- Creates a pointer to a variable `n` and increases it by 1.
- Uses a pointer to loop through an array and print the elements.
- Checks if two arrays are equal using a function that compares them through pointers.
- Reads numbers from a file called `foo.txt` and prints their sum.
- Implements a `swap` function that swaps two variables using pointers.
- Prints out a 2D array by using a pointer and passing the width and height.

The hardest part was probably getting the file reading and the swap function to work properly. Also, I kept accidentally writing commands like `cat > filename.c` *inside* the file, which broke everything for a while until I learned what that actually does.

### Running it
To build:
./basic_pointers
![alt text](image-1.png)

Make sure you have a `foo.txt` file in the same folder with the following numbers:
10
20
30
40
54


---

## TicTacToe

After finishing the pointer tasks, I made a small console Tic Tac Toe game to practice using multiple source files and pointers between them.

The code is split into:
- `tictactoe.h` — header file with the struct and function declarations  
- `tictactoe.c` — all the logic for the game (checking winners, playing moves, etc.)  
- `main_ttt.c` — handles user input and the main game loop

The game uses pointers to access and modify the game board, and it prints the board every turn.  
It’s pretty basic, but it works — you can play X and O in the terminal until someone wins or it’s a draw.

To build it:
to run : ./ttt

![alt text](image.png)
Then just enter row and column numbers between 0 and 2.

---

## What I Learned

This was honestly frustrating at first — I got a ton of compiler errors (missing separator, EOF inside files, etc.), but now I actually understand how makefiles and C files fit together.  
I also learned:
- Always check if you’re typing a **shell command** or actual **C code** 
- How to use `gcc` and `make`
- The difference between a pointer and an array name
- Howw to pass pointers to functions safely

It’s still not perfect, but it works, and I’m happy I got it to compile and run without errors.  
Hopefully next time I’ll be faster and won’t break my files by accident.

