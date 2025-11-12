#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// 定義遊戲狀態的列舉類型
enum Status { CONTINUE, WON, LOST };

// 函式原型：擲骰子
int rollDice(void);

// 主函式
int main(void)
{
    int sum;
    int myPoint;

    enum Status gameStatus;

    // 使用時間作為種子，初始化亂數產生器，確保每次執行結果不同
    srand(time(NULL));
    
    // 第一次擲骰
    sum = rollDice();

    // 判斷第一次擲骰的結果（Come-Out Roll）
    switch (sum)
    {
        case 7: 
        case 11: 
            gameStatus = WON; // 7 或 11 直接贏 (Natural)
            break;
        case 2: 
        case 3: 
        case 12: 
            gameStatus = LOST; // 2, 3 或 12 直接輸 (Craps)
            break;
        default: 
            gameStatus = CONTINUE; // 其他點數，遊戲繼續
            myPoint = sum; // 設定點數 (Point)
            printf("Point is %d\n", myPoint);
            break;
    }

    // 遊戲繼續的迴圈 (Point Roll)
    while (gameStatus == CONTINUE)
    {
        sum = rollDice(); // 再次擲骰

        if (sum == myPoint) // 擲出 Point
        {
            gameStatus = WON;
        }
        else // if (sum == 7)
        {
            if (sum == 7) // 在擲出 Point 之前擲出 7
            {
                gameStatus = LOST;
            }
        }
    }

    // 輸出遊戲最終結果
    if (gameStatus == WON)
    {
        printf("Player wins!\n");
    }
    else
    {
        printf("Player loses!\n");
    }

    system("pause");
    return 0;
}

// 擲骰子函式
int rollDice(void)
{
    int die1;
    int die2;
    int workSum;

    // 產生 1 到 6 的亂數
    die1 = 1 + (rand() % 6);
    die2 = 1 + (rand() % 6);
    workSum = die1 + die2;

    printf("Player rolled %d + %d = %d\n", die1, die2, workSum);
    return workSum;
}
