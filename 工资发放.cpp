#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int salary;
    // 输入工资额
    scanf("%d", &salary);

    // 依次计算各面额的张数（大面额优先，减少总张数）
    int count100 = salary / 100;   // 100元张数
    salary %= 100;                 // 剩余金额

    int count50 = salary / 50;     // 50元张数
    salary %= 50;                  // 剩余金额

    int count20 = salary / 20;     // 20元张数
    salary %= 20;                  // 剩余金额

    int count10 = salary / 10;     // 10元张数
    salary %= 10;                  // 剩余金额

    int count5 = salary / 5;       // 5元张数
    salary %= 5;                   // 剩余金额

    int count1 = salary;           // 1元张数（剩余全为1元）

    // 按格式输出各面额张数
    printf("%d %d %d %d %d %d\n", count100, count50, count20, count10, count5, count1);
    return 0;
}