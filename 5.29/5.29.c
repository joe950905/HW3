#include <stdio.h>
#include <stdlib.h> // 包含 abs() 函式

// 函式原型
int gcd(int a, int b);
int lcm(int a, int b);

/**
 * 函式名稱: gcd
 * 功能: 使用輾轉相除法計算兩個整數的最大公因數 (GCD)。
 */
int gcd(int a, int b) {
    // 取絕對值確保處理正整數
    a = abs(a);
    b = abs(b);

    // 輾轉相除法
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

/**
 * 函式名稱: lcm
 * 功能: 計算兩個整數的最小公倍數 (LCM)。
 * 公式: LCM(a, b) = (|a * b|) / GCD(a, b)
 */
int lcm(int a, int b) {
    // 處理任一數為 0 的特殊情況
    if (a == 0 || b == 0) {
        return 0;
    }
    
    // 計算 |a * b| / GCD(a, b)
    // 這裡我們將兩個數相乘後再除以 GCD。注意：如果 a 和 b 很大，a*b 可能會溢出 int 範圍。
    // 在本例中，我們假設輸入在 int 範圍內且乘積不會溢出。
    return abs(a * b) / gcd(a, b);
}

int main(void) {
    int num1, num2;
    int result;

    // 提示使用者輸入兩個整數
    printf("請輸入第一個整數 (num1): ");
    scanf("%d", &num1);
    
    printf("請輸入第二個整數 (num2): ");
    scanf("%d", &num2);

    // 呼叫 lcm 函式計算最小公倍數
    result = lcm(num1, num2);

    // 輸出結果
    printf("\n%d 和 %d 的最大公因數 (GCD) 是: %d\n", num1, num2, gcd(num1, num2));
    printf("%d 和 %d 的最小公倍數 (LCM) 是: %d\n", num1, num2, result);
    
    system("pause"); // 讓程式在某些環境下暫停，以便看到輸出
    return 0;
}
