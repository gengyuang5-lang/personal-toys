#include <stdio.h>

int main() {
    int seconds;
    printf("输入倒计时的秒数：");
    scanf("%d", &seconds);

    while (seconds >= 0) {
        printf("%d...\n", seconds);
        seconds--;
    }

    printf("倒计时结束！\n");
    return 0;
}
