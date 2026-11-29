#include <stdio.h>
#include <Windows.h>
#include <stdlib.h>
#include <conio.h>

#define BLACK_STONE 1
#define WHITE_STONE 2
#define BLACK_PRINT printf("● ")
#define WHITE_PRINT printf("○ ")

int board[19][19];   // 0: 빈칸, 1: 흑, 2: 백

void a(void)   // 1행
{
    if (board[0][0] == 0) printf("┌ ");
    else if (board[0][0] == BLACK_STONE) BLACK_PRINT;
    else if (board[0][0] == WHITE_STONE) WHITE_PRINT;

    for (int i = 1; i < 18; i++) {
        if (board[0][i] == 0) printf("┬ ");
        else if (board[0][i] == BLACK_STONE) BLACK_PRINT;
        else if (board[0][i] == WHITE_STONE) WHITE_PRINT;
    }

    if (board[0][18] == 0) printf("┐ ");
    else if (board[0][18] == BLACK_STONE) BLACK_PRINT;
    else if (board[0][18] == WHITE_STONE) WHITE_PRINT;

    printf("\n");
}

void b(void)   // 2행 ~ 18행
{
    for (int r = 1; r < 18; r++) {
        if (board[r][0] == 0) printf("├ ");
        else if (board[r][0] == BLACK_STONE) BLACK_PRINT;
        else if (board[r][0] == WHITE_STONE) WHITE_PRINT;

        for (int i = 1; i < 18; i++) {
            if (board[r][i] == 0) printf("┼ ");
            else if (board[r][i] == BLACK_STONE) BLACK_PRINT;
            else if (board[r][i] == WHITE_STONE) WHITE_PRINT;
        }

        if (board[r][18] == 0) printf("┤ ");
        else if (board[r][18] == BLACK_STONE) BLACK_PRINT;
        else if (board[r][18] == WHITE_STONE) WHITE_PRINT;

        printf("\n");
    }
}

void c(void)   // 19행
{
    if (board[18][0] == 0) printf("└ ");
    else if (board[18][0] == BLACK_STONE) BLACK_PRINT;
    else if (board[18][0] == WHITE_STONE) WHITE_PRINT;

    for (int i = 1; i < 18; i++) {
        if (board[18][i] == 0) printf("┴ ");
        else if (board[18][i] == BLACK_STONE) BLACK_PRINT;
        else if (board[18][i] == WHITE_STONE) WHITE_PRINT;
    }

    if (board[18][18] == 0) printf("┘ ");
    else if (board[18][18] == BLACK_STONE) BLACK_PRINT;
    else if (board[18][18] == WHITE_STONE) WHITE_PRINT;

    printf("\n");
}

void omok_board(void)
{
    a();
    b();
    c();
}

