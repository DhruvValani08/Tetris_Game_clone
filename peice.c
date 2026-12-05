#include <stdio.h>

#define PIECE_SIZE 4

typedef struct
{
    int x, y;
    int shape[PIECE_SIZE][PIECE_SIZE];
} Tetromino;

void print_tetromino(const Tetromino *t)
{
    printf("position: (x=%d, y=%d)\n", t->x, t->y);
    for (int row = 0; row < PIECE_SIZE; row++)
    {
        for (int col = 0; col < PIECE_SIZE; col++)
        {
            printf(" %c ", t->shape[row][col] ? '#' : '.');
        }
        printf("\n");
    }
}

int main()
{
    Tetromino t = {
        .x = 2, .y = 2, .shape = {{1, 1, 0, 0}, {1, 1, 0, 0}, {1, 1, 1, 1}, {0, 0, 0, 0}}};

    print_tetromino(&t);
    return 0;
}
