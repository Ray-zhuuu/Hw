#include <stdio.h>
#include <stdlib.h>

int main() {
    int password,i;
    char inputChar;

    // 1. 個人風格畫面 
	//使用者按鍵後清除螢幕進入步驟 2
    while(i<21)
	{
	printf("******************************\n");
	i++;
	}
    
    system("PAUSE");
    system("CLS");

    // 2. 密碼驗證
    printf("請輸入4位數密碼: ");
    scanf("%d", &password);
    if (password != 2026) {//條件判斷 
        printf("警告：密碼錯誤！%c\n", '\a'); // 警告聲響
        return 0; // 結束程式
    }
    printf("歡迎進入系統\n");
    system("PAUSE");
    system("CLS");

    // 3. 顯示選單與 
    printf("--- 主選單 ---\n");
    printf(" ‘A’...‘Z’ : Uppercase \n ‘a’...‘z’ : Lowercase \n ‘0’...‘9’ : Digit \n Otherwise : Your name ");
    printf("請輸入一個字元: ");
    fflush(stdin); // 清空緩衝區
    scanf("%c", &inputChar);
	//4. 字元判斷
    if (inputChar >= 'A' && inputChar <= 'Z') {
        printf("Uppercase\n");
    } else if (inputChar >= 'a' && inputChar <= 'z') {
        printf("Lowercase\n");
    } else if (inputChar >= '0' && inputChar <= '9') {
        printf("Digit\n");
    } else {
       
        printf("班級：E1B座號：11 姓名：朱崇睿\n" );
    }

    system("PAUSE");
    return 0;
}
//這次作業複習了第 1 到 6 章的內容，特別是選擇指令的練習 。在寫判斷大、小寫與數字的邏輯時，
//我發現利用 ASCII 碼的範圍來判定字元非常直覺且有效率 。雖然一開始在 if-else 的巢狀結構上卡了一下子，
//但理清思路後就順暢多了，這對我之後撰寫更複雜的程式邏輯很有幫助 
