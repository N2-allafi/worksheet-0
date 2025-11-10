// basic_pointers.c
// Build:  gcc -std=c11 -Wall -Wextra -O2 basic_pointers.c -o basic_pointers
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

// ---- Task: compare via pointers ----
int arrays_equal(const int *a, const int *b, size_t len) {
    if (!a || !b) return 0;
    for (size_t i = 0; i < len; ++i) {
        if (a[i] != b[i]) return 0;
    }
    return 1;
}

// ---- Task: swap(void*, void*) ----
// Note: with only two void* parameters there’s no size info.
// For demo purposes this swaps 4-byte ints at the pointed locations.
void swap(void *x, void *y) {
    if (!x || !y) return;
    unsigned char tmp[sizeof(int)];
    memcpy(tmp, x, sizeof(int));
    memcpy(x, y, sizeof(int));
    memcpy(y, tmp, sizeof(int));
}

// ---- Task: print a 2D array given pointer, width, height ----
void print_array(const int *arr, int width, int height) {
    if (!arr || width <= 0 || height <= 0) return;
    for (int r = 0; r < height; ++r) {
        for (int c = 0; c < width; ++c) {
            printf("%4d ", *(arr + r*width + c));
        }
        putchar('\n');
    }
}

int main(void) {
    puts("== Task 1: pointer to local + increment ==");
    int n = 41;
    int *ptr_to_n = &n;         // pointer to local variable n
    (*ptr_to_n)++;              // increase n by one via the pointer
    printf("n is now %d\n\n", n);

    puts("== Task 2: iterate array using a pointer ==");
    int arr[3] = {10, 30, 2000};
    int *p = arr;               // pointer to first element
    for (size_t i = 0; i < 3; ++i) {
        printf("arr[%zu] = %d\n", i, *(p + i));
    }
    putchar('\n');

    puts("== Task 3: arrays_equal(a,b,len) ==");
    int a1[] = {1,2,3,4};
    int a2[] = {1,2,3,4};
    int a3[] = {1,2,3,9};
    printf("a1 vs a2 -> %d\n", arrays_equal(a1, a2, 4));
    printf("a1 vs a3 -> %d\n\n", arrays_equal(a1, a3, 4));

    puts("== Task 4: read numbers from foo.txt and print sum ==");
    // We'll still read foo.txt; create it yourself below.
    {
        FILE *f = fopen("foo.txt", "r");
        if (!f) {
            perror("fopen(foo.txt)");
        } else {
            long long sum = 0, x;
            while (fscanf(f, "%lld", &x) == 1) sum += x;
            fclose(f);
            printf("Sum of numbers in foo.txt = %lld\n\n", sum);
        }
    }

    puts("== Task 5: swap(void*, void*) test (swapping ints) ==");
    int x = 123, y = 456;
    printf("Before: x=%d, y=%d\n", x, y);
    swap(&x, &y);
    printf("After : x=%d, y=%d\n\n", x, y);

    puts("== Task 6: print 2D array via pointer, width, height ==");
    int grid[3][4] = {
        { 1,  2,  3,  4},
        { 5,  6,  7,  8},
        { 9, 10, 11, 12}
    };
    print_array(&grid[0][0], 4, 3);

    puts("\nAll BasicPointers tasks done.");
    return 0;
}

