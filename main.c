#include <stdio.h>
#include <Windows.h>
#include <stdlib.h>
#include <conio.h>

#define BLACK_STONE 1
#define WHITE_STONE 2 
#define BLACK_PRINT printf("● ") // 흑돌
#define WHITE_PRINT printf("○ ") // 백돌

int board[19][19];  // 바둑판 배열


void title(void) // 시작 화면
{
    puts("┌───────────────────────────────┐");
    puts("│                               │");
    puts("│          오목 게임            │");
    puts("│                               │");
    puts("├───────────────────────────────┤");
    puts("│                               │");
    puts("│          1. 게임 시작         │");
    puts("│          2. 게임 규칙         │");
    puts("│          3. 게임 종료         │");
    puts("│                               │");
    puts("└───────────────────────────────┘");
}

void rules(void) // 게임 규칙
{
    system("cls");
    puts("┌────────────────────────────────────┐");
    puts("│                                    │");
    puts("│          게임 규칙                 │");
    puts("│                                    │");
    puts("├────────────────────────────────────┤");
    puts("│                                    │");
    puts("│ 1. 흑돌과 백돌이 번갈아가며        │");
    puts("│    바둑판에 돌을 놓습니다.         │");
    puts("│ 2. 먼저 가로, 세로, 대각선으로     │");
    puts("│    연속된 5개의 돌을 놓은          │");
    puts("│    플레이어가 승리합니다.          │");
    puts("│ 3. 이미 돌이 놓여진 칸에는         │");
    puts("│    돌을 놓을 수 없습니다.          │");    
    puts("│ 4. 방향키로 돌을 이동하고          │");
    puts("│    스페이스바로 착수합니다.        │");
    puts("│ 5. ESC를 누르면 대국이 종료됩니다. │");
    puts("│                                    │");
    puts("└────────────────────────────────────┘");
    puts("");
    puts("메인 메뉴로 돌아가려면 '0'을 입력하세요");

}

void after_game(void) // 게임 종료 후
{
    puts("┌───────────────────────────────┐");
    puts("│                               │");
    puts("│          게임 종료            │");
    puts("│                               │");
    puts("├───────────────────────────────┤");
    puts("│                               │");
    puts("│          1. 다시 시작         │");
    puts("│          2. 메인 메뉴         │");
    puts("│          3. 게임 종료         │");
    puts("│                               │");
    puts("└───────────────────────────────┘");
}

void exit_game(void) // 3번을 눌렀을 때
{
    system("cls");
    puts("┌───────────────────────────────┐");
    puts("│                               │");
    puts("│          게임 종료            │");
    puts("│                               │");   
    puts("└───────────────────────────────┘");
}


void a(void)   // 바둑판 1행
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

void b(void)   // 바둑판 2행 ~ 18행 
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

void c(void)   // 바둑판 19행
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

void omok_board(void) // 바둑판 출력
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
        if(*y<0)
        {
            *y=0;
        }
        
    }
    else if(input == 80) // 키보드 하 입력
    {
        (*y)++;
        if(*y>18)
        {
            *y=18;
        }
    }
    else if(input == 75) // 키보드 좌 입력
    {
        (*x)--;
        if(*x<0)
        {
            *x=0;
        }
        
    }
    else if(input == 77) // 키보드 우 입력
    {
        (*x)++;
        if(*x>18)
        {
            *x=18;
        }
        
    }
}

void gotoxy(int x, int y) //커서 위치 이동
{
    COORD pos = { x, y };
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}

int stone_move(int stone)
{
    static int x = 9;  // 초기 위치 좌표
    static int y = 9;
    int input;
    int occupied = 0;
    
    while(1)
    {
        system("cls");
        omok_board();

        if(stone == BLACK_STONE)
        {
            puts("흑돌 차례");
        }
        else if(stone == WHITE_STONE)
        {
            puts("백돌 차례");
        }



        if(occupied) // 이미 놓여진 위치에 돌을 놓으려고 할 때
        {
            puts("이미 돌이 놓여져 있습니다");
            puts("   다시 선택해주세요   ");
            occupied = 0; 
        }
        
        gotoxy(x*2,y);
        if(stone == BLACK_STONE) // 임시적으로 돌을 놓을 위치 출력 ( 흑돌 )
        {
            BLACK_PRINT;
        }
        else if(stone == WHITE_STONE) // 임시적으로 돌을 놓을 위치 출력 ( 백돌 )
        {
            WHITE_PRINT;
        }
        
        gotoxy(x*2,y); // 커서 위치 이동
        input = _getch(); // 키보드 입력 대기

        if(input == 224) // 방향키 입력할 때
        {
            input = _getch();
            user_input(input, &x, &y);
        }

        else if(input == 27) // ESC 입력할 때
        {
            
            return 0;
        }


        else if(input == 32) // 스페이스바 입력할 때
        {
            if(board[y][x] == BLACK_STONE || board[y][x] == WHITE_STONE)
            {
                occupied = 1; 
                
            }
            else
            {
                board[y][x] = stone;
                system("cls");
                return 1;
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
                puts("흑돌 승리"); // 가로 5개 탐색
                return 0;
            }
            else if(i+4<19 &&board[i][j] == BLACK_STONE && board[i+1][j] == BLACK_STONE && board[i+2][j] == BLACK_STONE && board[i+3][j] == BLACK_STONE && board[i+4][j] == BLACK_STONE){
                omok_board();
                puts("흑돌 승리"); // 세로 5개 탐색
                return 0;
            }
            else if(i+4<19 && j+4<19 && board[i][j] == BLACK_STONE && board[i+1][j+1] == BLACK_STONE && board[i+2][j+2] == BLACK_STONE && board[i+3][j+3] == BLACK_STONE && board[i+4][j+4] == BLACK_STONE){ 
                omok_board();
                puts("흑돌 승리"); // y=x방향의 대각선 5개 탐색
                return 0;
            }
            else if(i-4>=0 && j+4<19 && board[i][j] == BLACK_STONE && board[i-1][j+1] == BLACK_STONE && board[i-2][j+2] == BLACK_STONE && board[i-3][j+3] == BLACK_STONE && board[i-4][j+4] == BLACK_STONE){
                omok_board();
                puts("흑돌 승리"); // y=-x방향의 대각선 5개 탐색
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
                puts("백돌 승리"); // 가로 5개 탐색
                return 0;
            }
            else if(i+4<19 && board[i][j] == WHITE_STONE && board[i+1][j] == WHITE_STONE && board[i+2][j] == WHITE_STONE && board[i+3][j] == WHITE_STONE && board[i+4][j] == WHITE_STONE){
                omok_board();
                puts("백돌 승리"); // 세로 5개 탐색
                return 0;
            }
            else if(i+4<19 && j+4<19 && board[i][j] == WHITE_STONE && board[i+1][j+1] == WHITE_STONE && board[i+2][j+2] == WHITE_STONE && board[i+3][j+3] == WHITE_STONE && board[i+4][j+4] == WHITE_STONE){
                omok_board();
                puts("백돌 승리"); // y=x방향의 대각선 5개 탐색
                return 0;
            }
            else if(i-4>=0 && j+4<19 && board[i][j] == WHITE_STONE && board[i-1][j+1] == WHITE_STONE && board[i-2][j+2] == WHITE_STONE && board[i-3][j+3] == WHITE_STONE && board[i-4][j+4] == WHITE_STONE){
                omok_board();
                puts("백돌 승리"); // y=-x방향의 대각선 5개 탐색
                return 0;
            }
        }
    }
    return 1;
}




int main(void)
{

    char input_key;
    int i,j;
    int count;
    HANDLE out = GetStdHandle(STD_OUTPUT_HANDLE); // 콘솔 출력 핸들
    DWORD mode = 0;


    SetConsoleOutputCP(CP_UTF8);   // 한글/기호 깨짐 방지
    GetConsoleMode(out, &mode);
    SetConsoleMode(out,mode
                    | ENABLE_PROCESSED_OUTPUT
                    |ENABLE_WRAP_AT_EOL_OUTPUT);
    
    while(1)
    {
        start:
        system("cls");
        title();
        input_key = _getch();

        if(input_key == '1') // 게임 시작
        {
            game:
            for(i=0;i<19;i++)
            {
                for(j=0;j<19;j++)
                {
                    board[i][j] = 0;
                }
            }
            count = 0;

            while(1)
            {
                if(stone_move(BLACK_STONE) == 0) 
                {
                    system("cls");
                    goto after_game;
                }

                if(win_black() == 0)
                {
                    break;
                }
                
                count ++;

                if(count == 361) // 바둑돌의 전체 칸을 다 채우면 무승부 처리
                {
                    omok_board();
                    puts("무승부");
                    break;
                }

                if(stone_move(WHITE_STONE) == 0)
                {
                    system("cls");
                    goto after_game;
                }

                if(win_white() == 0)
                {
                    break;
                }

                count ++;
            
            }

            after_game: // 시작 화면
            
            after_game();
            
            while(1)
            {
                input_key = _getch();
                if(input_key == '1')
                {
                    goto game;
                }
                else if(input_key == '2')
                {
                    goto start;
                }
                else if(input_key == '3')
                {
                    exit_game();
                    return 0;
                }
            }
        }


        else if(input_key == '2')
        {
            rules();
            while(1)
            {
                input_key = _getch();
                if(input_key == '0')
                {
                    goto start;
                }
            }
        }
        
        else if(input_key == '3')
        {
            exit_game();
            return 0;
        }      
    }
}            


        
