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
        if(*y<0)*y=0;
        

    }
    else if(input == 80) // 키보드 하 입력
    {
        (*y)++;
        if(*y>18)*y=18;
        
    }
    else if(input == 75) // 키보드 좌 입력
    {
        (*x)--;
        if(*x<0)*x=0;
        
    }
    else if(input == 77) // 키보드 우 입력
    {
        (*x)++;
        if(*x>18)*x=18;
        
    }
}

void locate_xy(int x, int y) //커서 위치 이동
{
    COORD pos = { x, y };
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}

void stone_move(int stone)
{
    static int x = 15;  // 초기 위치 좌표
    static int y = 10;
    int input;
    locate_xy(x,y);
    while(1)
    {
        retry:  //레이블 retry
        input = _getch();
        if(_kbhit()) // 키보드 입력이 있는 경우
        {
            locate_xy(x,y);
            system("cls");
            omok_board();
            input = _getch();
            user_input(input, &x, &y);
            locate_xy(x,y);
            if(stone == BLACK_STONE)
            {
                BLACK_PRINT;
            }
            else if(stone == WHITE_STONE)
            {
                WHITE_PRINT;
            }
        }
        else if(_getch() == 32) // 스페이스바 입력할 때
        {
            if(board[y-1][x/2] == BLACK_STONE || board[y-1][x/2] == WHITE_STONE)
            {
                system("cls");
                omok_board();
                puts("이미 돌이 놓여져 있습니다");
                puts("   다시 선택해주세요   ");
                goto retry;
                
            }

            else
            {
                if(stone == BLACK_STONE)
                {
                    board[y-1][x/2] = BLACK_STONE;
                }
                else if(stone == WHITE_STONE)
                {
                    board[y-1][x/2] = WHITE_STONE;
                }
                system("cls");
                break;
            }
        }
    }
}

int win_black()  // 흑돌 승리 조건
{
    for(int i=0;i<19;i++){
        for(int j=0;j<19;j++){
            if(j+4<19 &&board[i][j] == BLACK_STONE && board[i][j+1] == BLACK_STONE && board[i][j+2] == BLACK_STONE && board[i][j+3] == BLACK_STONE && board[i][j+4] == BLACK_STONE){
                omok_board();
                puts("흑돌 승리");
                return 0;
            }
            else if(i+4<19 &&board[i][j] == BLACK_STONE && board[i+1][j] == BLACK_STONE && board[i+2][j] == BLACK_STONE && board[i+3][j] == BLACK_STONE && board[i+4][j] == BLACK_STONE){
                omok_board();
                puts("흑돌 승리");
                return 0;
            }
            else if(i+4<19 && j+4<19 && board[i][j] == BLACK_STONE && board[i+1][j+1] == BLACK_STONE && board[i+2][j+2] == BLACK_STONE && board[i+3][j+3] == BLACK_STONE && board[i+4][j+4] == BLACK_STONE){
                omok_board();
                puts("흑돌 승리");
                return 0;
            }
            else if(i-4>=0 && j+4<19 && board[i][j] == BLACK_STONE && board[i-1][j+1] == BLACK_STONE && board[i-2][j+2] == BLACK_STONE && board[i-3][j+3] == BLACK_STONE && board[i-4][j+4] == BLACK_STONE){
                omok_board();
                puts("흑돌 승리");
                return 0;
            }
        }
    }
    return 1;
}

int win_white() // 백돌 승리 조건
{
    for(int i=0;i<19;i++){
        for(int j=0;j<19;j++){
            if(j+4<19 && board[i][j] == WHITE_STONE && board[i][j+1] == WHITE_STONE && board[i][j+2] == WHITE_STONE && board[i][j+3] == WHITE_STONE && board[i][j+4] == WHITE_STONE){
                omok_board();
                puts("백돌 승리");
                return 0;
            }
            else if(i+4<19 && board[i][j] == WHITE_STONE && board[i+1][j] == WHITE_STONE && board[i+2][j] == WHITE_STONE && board[i+3][j] == WHITE_STONE && board[i+4][j] == WHITE_STONE){
                omok_board();
                puts("백돌 승리");
                return 0;
            }
            else if(i+4<19 && j+4<19 && board[i][j] == WHITE_STONE && board[i+1][j+1] == WHITE_STONE && board[i+2][j+2] == WHITE_STONE && board[i+3][j+3] == WHITE_STONE && board[i+4][j+4] == WHITE_STONE){
                omok_board();
                puts("백돌 승리");
                return 0;
            }
            else if(i-4>=0 && j+4<19 && board[i][j] == WHITE_STONE && board[i-1][j+1] == WHITE_STONE && board[i-2][j+2] == WHITE_STONE && board[i-3][j+3] == WHITE_STONE && board[i-4][j+4] == WHITE_STONE){
                omok_board();
                puts("백돌 승리");
                return 0;
            }
        }
    }
    return 1;
}