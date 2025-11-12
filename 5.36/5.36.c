#include <stdio.h>
#include <stdlib.h>

/**
 * 函式名稱: towersOfHanoi
 * 功能: 使用遞迴原理輸出移動圓盤的步驟。
 * 參數:
 * int n - 圓盤數量
 * char source - 起始柱名稱 (如 'A')
 * char destination - 目標柱名稱 (如 'C')
 * char auxiliary - 輔助柱名稱 (如 'B')
 */
void towersOfHanoi(int n, char source, char destination, char auxiliary) {
    // 終止條件：如果只剩 1 個圓盤，則直接移動到目標柱
    if (n == 1) {
        printf("將圓盤 1 從 %c 移動到 %c\n", source, destination);
        return;
    }
    
    // 1. 移動 N-1 個圓盤到輔助柱：
    //    起始柱 -> 輔助柱，目標柱作為臨時輔助
    towersOfHanoi(n - 1, source, auxiliary, destination);
    
    // 2. 移動最大的圓盤 N 到目標柱：
    printf("將圓盤 %d 從 %c 移動到 %c\n", n, source, destination);
    
    // 3. 將 N-1 個圓盤從輔助柱移動到目標柱：
    //    輔助柱 -> 目標柱，起始柱作為臨時輔助
    towersOfHanoi(n - 1, auxiliary, destination, source);
}

int main(void) {
    int disks = 4; // 根據題目範例，圓盤初始為 4 個

    printf("--- 5.36 河內塔 (Towers of Hanoi) - %d 個圓盤 ---\n", disks);
    printf("起始柱: A, 輔助柱: B, 目標柱: C\n\n");

    // 呼叫函式
    towersOfHanoi(disks, 'A', 'C', 'B');
    
    printf("\n總共需要 %d 步移動 (2^N - 1 = 2^4 - 1 = 15 步)\n", (1 << disks) - 1);
    
    // system("pause"); 
    return 0;
}
