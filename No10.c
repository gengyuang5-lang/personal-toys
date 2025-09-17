#include <stdio.h>

int main() {
    int num, factorial = 1;
    printf("输入一个非负整数：");
    scanf("%d", &num);

    if (num < 0) {
        printf("负数没有阶乘。\n");
    } else {
        for (int i = 1; i <= num; i++) {
            factorial *= i;
        }
        printf("%d 的阶乘是：%d\n", num, factorial);
    }
    return 0;
}
