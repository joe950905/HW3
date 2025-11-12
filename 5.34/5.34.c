#include <stdio.h>
#include <stdlib.h>

/**
 * 函式名稱: power
 * 功能: 使用遞迴計算 base 的 exponent 次方 (base^exponent)。
 * 參數: 
 * double base - 底數
 * int exponent - 指數 (次方數)，假設 >= 1
 * 回傳: double - 計算結果
 */
double power(double base, int exponent) {
    // 終止條件/基底情況: base^1 = base
    if (exponent == 1) {
        return base;
    }
    // 遞迴步驟: base^exponent = base * base^(exponent-1)
    else {
        return base * power(base, exponent - 1);
    }
}

int main(void) {
    double base;
    int exponent;
    double result;

    // 提示使用者輸入底數和指數
    printf("--- 遞迴次方計算 ---\n");
    printf("請輸入底數 (base, 浮點數): ");
    // 讀取底數，使用 %lf 來讀取 double 類型
    scanf("%lf", &base);
    
    printf("請輸入指數 (exponent, 正整數, 假設 >= 1): ");
    // 讀取指數，使用 %d 來讀取 int 類型
    scanf("%d", &exponent);

    // 檢查指數是否符合要求 (>= 1)
    if (exponent < 1) {
        printf("錯誤：指數必須大於或等於 1，程式結束。\n");
    } else {
        // 呼叫遞迴函式
        result = power(base, exponent);
        
        // 輸出結果
        printf("\n%.2f 的 %d 次方 (%.2f^%d) = %.4f\n", 
               base, exponent, base, exponent, result);
    }

    system("pause"); 
    return 0;
}
