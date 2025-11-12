#include <stdio.h>
#include <ctype.h> // 包含處理字元大小寫的函式

/**
 * 函式名稱: changeCase
 * 功能: 接收一個字元，如果是英文字母，則將其大小寫互換並回傳。
 * 參數: char character - 要處理的字元
 * 回傳: char - 大小寫互換後的新字元。如果不是字母則回傳原字元。
 */
char changeCase(char character) {
    // 檢查字元是否為大寫字母
    if (isupper(character)) {
        // 如果是大寫，則轉換為小寫
        return tolower(character);
    } 
    // 檢查字元是否為小寫字母
    else if (islower(character)) {
        // 如果是小寫，則轉換為大寫
        return toupper(character);
    }
    // 如果不是字母，則回傳原字元
    return character;
}

int main(void) {
    char ch1 = 'Z';
    char ch2 = 'a';
    char ch3 = '9';
    
    // 測試範例
    printf("Original: %c, Changed: %c\n", ch1, changeCase(ch1)); // 輸出 Z -> z
    printf("Original: %c, Changed: %c\n", ch2, changeCase(ch2)); // 輸出 a -> A
    printf("Original: %c, Changed: %c\n", ch3, changeCase(ch3)); // 輸出 9 -> 9

    return 0;
}
