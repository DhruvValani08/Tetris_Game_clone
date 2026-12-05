#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>
#include <string.h>

//  => in certain time interval element will move down at y direction at continous rate till hit bottom
//  => after hitting bottom it will stop and another element will be spawened and it will move till it
//     hits bottom or another elemnt

#define BOARD_WIDTH 20
#define BOARD_HEIGHT 20
#define PIECE_SIZE 4

int board[BOARD_HEIGHT][BOARD_WIDTH] = {0};
typedef struct
{
    int x, y;
    int shape[PIECE_SIZE][PIECE_SIZE];
} Tetromino;

int getRandom(int min, int max)
{
    // it generates random numbers
    return min + rand() % (max - min + 1);
}
int Random_Num()
{
    // totally random numbers no pattern  recognizes

    srand(time(NULL)); // seed Time
    int k;
    for (int i = 0; i < 5; i++)
    {
        k = getRandom(1, 10); // set interval according to num of patterns
    }
    return k;
}

void patterns(Tetromino *p)
{
    // choosing random patterns from random num we get
    int random = Random_Num();
    printf("%d\n", random);
    memset(p->shape, 0, sizeof(p->shape));
    switch (random)
    {
    case 1:
    {
        // T inverse
        int shape[4][4] = {{1, 1, 0, 0},
                           {1, 1, 0, 0},
                           {1, 1, 1, 1},
                           {0, 0, 0, 0}};
        memcpy(p->shape, shape, sizeof(p->shape));
        break;
    }
    case 2:
    {
        // 2x3 box
        int shape[4][4] = {{0, 0, 0, 0},
                           {0, 1, 1, 0},
                           {0, 1, 1, 0},
                           {0, 1, 1, 0}};
        memcpy(p->shape, shape, sizeof(p->shape));
        break;
    }
    case 3:
    {
        // 2x2 box
        int shape[4][4] = {{0, 0, 0, 0},
                           {1, 1, 0, 0},
                           {1, 1, 0, 0},
                           {0, 0, 0, 0}};
        memcpy(p->shape, shape, sizeof(p->shape));
        break;
    }
    case 4:
    {
        // 3x3 box
        int shape[4][4] = {{1, 1, 1, 0},
                           {1, 1, 1, 0},
                           {1, 1, 1, 0},
                           {0, 0, 0, 0}};
        memcpy(p->shape, shape, sizeof(p->shape));
        break;
    }
    case 5:
    {
        // T
        int shape[4][4] = {{1, 1, 1, 0},
                           {0, 1, 0, 0},
                           {0, 1, 0, 0},
                           {0, 0, 0, 0}};
        memcpy(p->shape, shape, sizeof(p->shape));
        break;
    }
    case 6:
    {
        // Vertical Line
        int shape[4][4] = {{1, 0, 0, 0},
                           {1, 0, 0, 0},
                           {1, 0, 0, 0},
                           {1, 0, 0, 0}};
        memcpy(p->shape, shape, sizeof(p->shape));
        break;
    }

    case 7:
    {
        // horizontal Line
        int shape[4][4] = {{1, 1, 1, 1},
                           {0, 0, 0, 0},
                           {0, 0, 0, 0},
                           {0, 0, 0, 0}};
        memcpy(p->shape, shape, sizeof(p->shape));
        break;
    }
    case 8:
    {
        // L shaped
        int shape[4][4] = {{1, 0, 0, 0},
                           {1, 0, 0, 0},
                           {1, 0, 0, 0},
                           {1, 1, 1, 1}};
        memcpy(p->shape, shape, sizeof(p->shape));
        break;
    }
    case 9:
    {
        int shape[4][4] = {{0, 1, 0, 0},
                           {0, 1, 0, 0},
                           {1, 1, 1, 0},
                           {0, 0, 0, 0}};
        memcpy(p->shape, shape, sizeof(p->shape));
        break;
    }
    }
}

void render(Tetromino *p)
{
    printf("\033[2J\033[H");

    for (int i = 0; i < BOARD_HEIGHT; i++)
    {
        printf("|");
        for (int j = 0; j < BOARD_WIDTH; j++)
        {
            bool is_Piece = false;

            if (i >= p->y && i < p->y + 4 && j >= p->x && j < p->x + 4)
            {

                int localRow = i - p->y;
                int localColumn = j - p->x;

                if (p->shape[localRow][localColumn] == 1)
                    is_Piece = true;
            }
            if (is_Piece)
            {
                printf("[]");
            }
            else if (board[i][j] == 1)
            {
                printf("##");
            }
            else
            {
                printf(" .");
            }
        }
        printf("|\n");
    }
    printf("-------------------------------------------\n");
}

int check_collision(Tetromino peice, int new_x, int new_y)
{
    for (int i = 0; i < PIECE_SIZE; i++)
    {
        for (int j = 0; j < PIECE_SIZE; j++)
        {
            if (peice.shape[i][j])
            {
                // this doesn't take peice to bottom, because coordinates are of that 4x4 peice not of shape
                // int board_x = new_x + i;
                // int board_y = new_y + j;

                // here it converts local points to points of board
                int board_x = new_x + j;
                int board_y = new_y + i;

                if (board_x < 0 || board_x >= BOARD_WIDTH || board_y >= BOARD_HEIGHT)
                    return 1;
                if (board_y >= 0 && board[board_y][board_x])
                    return 1;
            }
        }
    }
    return 0;
}

void delay(int ms)
{
    clock_t start_time = clock();

    clock_t wait_time = ms * (CLOCKS_PER_SEC / 1000);

    while (clock() < start_time + wait_time)
    {
    }
}
int main()
{

    srand(time(NULL));
    Tetromino current_peice;
    current_peice.x = 3;
    current_peice.y = 0;

    patterns(&current_peice);
    render(&current_peice);

    int a = 20;

    while (1)
    {
        render(&current_peice);

        delay(1500);

        if (check_collision(current_peice, current_peice.x, current_peice.y + 1))
            break;
        else
            current_peice.y++;
    }

    return 0;
}
