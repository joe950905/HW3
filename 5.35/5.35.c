#include <stdio.h>
#include <stdlib.h>

// 費波那契數列計算，使用 long int (32位元)
// F(0)=0, F(1)=1
long int fibonacci(int n) {
    // 檢查 n 的合理性
    if (n < 0) {
        printf("錯誤：n 必須是非負數。\n");
        return 0;
    }
    
    // 處理基底情況
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }

    // ?? 修正: 將迴圈計數器宣告移到迴圈外
    int i; 
    
    // 初始化：a = F(i-2), b = F(i-1)
    long int a = 0; // F(0)
    long int b = 1; // F(1)
    long int c = 0; // 用於儲存 F(i)

    // 核心計算迴圈 (C90 兼容格式)
    for (i = 2; i <= n; i++) {
        // 核心計算
        c = a + b; 
        
        // 變數更新
        a = b;     
        b = c;     
    }
    
    return b;
}

int main(void) {
    int n_input;
    long int result;
    
    printf("--- 費波那契數列計算 ---\n");
    printf("請輸入您想計算的項次 n : ");
    
    if (scanf("%d", &n_input) != 1) {
        printf("輸入錯誤或無效。\n");
        return 1;
    }
    
    result = fibonacci(n_input);
    
    // 輸出結果，使用 %ld 輸出 long int
    printf("\n費波那契數列的 F(%d) 項是: %ld\n", n_input, result);

    printf("按 Enter 鍵結束...\n");
    system("pause"); 

    return 0;
}
