#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
int getRandom(int min, int max)
{
    // it generates random numbers
    return min + rand() % (max - min + 1);
}
int Random_Num()
{
    // totally random numbers no pattern  recognizes

    srand(time(NULL)); // seed Time
    srand(time(NULL)); // seed Time
    int k;
    for (int i = 0; i < 5; i++)
    {
        k = getRandom(1, 10); // set interval according to num of patterns
    }
    return k;
}

void patterns()
{
    // choosing random patterns from random num we get
    int p[4][4] = {0};
    int random = Random_Num();
    printf("%d\n", random);
    switch (random)
    {
    case 1:
    {
        // T inverse
        int shape[4][4] = {{1, 1, 0, 0},
                           {1, 1, 0, 0},
                           {1, 1, 1, 1},
                           {0, 0, 0, 0}};
        memcpy(p, shape, sizeof(p));
        break;
    }
    case 2:
    {
        // 2x3 box
        int shape[4][4] = {{0, 0, 0, 0},
                           {0, 1, 1, 0},
                           {0, 1, 1, 0},
                           {0, 1, 1, 0}};
        memcpy(p, shape, sizeof(p));
        break;
    }
    case 3:
    {
        // 2x2 box
        int shape[4][4] = {{0, 0, 0, 0},
                           {1, 1, 0, 0},
                           {1, 1, 0, 0},
                           {0, 0, 0, 0}};
        memcpy(p, shape, sizeof(p));
        break;
    }
    case 4:
    {
        // 3x3 box
        int shape[4][4] = {{1, 1, 1, 0},
                           {1, 1, 1, 0},
                           {1, 1, 1, 0},
                           {0, 0, 0, 0}};
        memcpy(p, shape, sizeof(p));
        break;
    }
    case 5:
    {
        // T
        int shape[4][4] = {{1, 1, 1, 0},
                           {0, 1, 0, 0},
                           {0, 1, 0, 0},
                           {0, 0, 0, 0}};
        memcpy(p, shape, sizeof(p));
        break;
    }
    case 6:
    {
        // Vertical Line
        int shape[4][4] = {{1, 0, 0, 0},
                           {1, 0, 0, 0},
                           {1, 0, 0, 0},
                           {1, 0, 0, 0}};
        memcpy(p, shape, sizeof(p));
        break;
    }

    case 7:
    {
        // horizontal Line
        int shape[4][4] = {{1, 1, 1, 1},
                           {0, 0, 0, 0},
                           {0, 0, 0, 0},
                           {0, 0, 0, 0}};
        memcpy(p, shape, sizeof(p));
        break;
    }
    case 8:
    {
        // L shaped
        int shape[4][4] = {{1, 0, 0, 0},
                           {1, 0, 0, 0},
                           {1, 0, 0, 0},
                           {1, 1, 1, 1}};
        memcpy(p, shape, sizeof(p));
        break;
    }
    case 9:
    {
        int shape[4][4] = {{0, 1, 0, 0},
                           {0, 1, 0, 0},
                           {1, 1, 1, 0},
                           {0, 0, 0, 0}};
        memcpy(p, shape, sizeof(p));
        break;
    }
    default:
    {

        printf("input valid number");
    }
    }
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (p[i][j] == 1)
            {
                printf("[]");
            }
            else
            {
                printf("  ");
            }
        }
        printf("\n");
    }
}
// void printPattern(int row, int col, int p[row][col])
// {
// }
int main()
{

    patterns();
    return 0;
}
