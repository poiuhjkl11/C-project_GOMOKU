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

void user_input(int input, int*x, int*y) //사용자 키보드 입력
{
    if(input ==72) // 키보드 상 입력
    {
        (*y)--;
        if(*y<1)*y=1;
        return y;

    }
    else if(input == 80) // 키보드 하 입력
    {
        (*y)++;
        if(*y>19)*y=19;
        return y;
    }
    else if(input == 75) // 키보드 좌 입력
    {
        (*x)-=2;  // 좌우 이동은 한 칸이 ┼이므로 2칸 이동
        if(*x<1)*x=1;
        return x;
    }
    else if(input == 77) // 좌우 이동은 한 칸이 ┼이므로 2칸 이동
    {
        (*x)+=2;
        if(*x>19)*x=19;
        return x;
    }
}
