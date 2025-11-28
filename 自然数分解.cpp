#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

    int main() {
        int n;
        scanf("%d", &n);
        int first = n * n - n + 1;  // 计算第一个连续奇数
        for (int i = 0; i < n; ++i) {
            if (i > 0) {
                printf(" ");  // 非第一个数前加空格
            }
            printf("%d", first + 2 * i);  // 输出第i个连续奇数
        }
        printf("\n");  // 最后换行
        return 0;
    }