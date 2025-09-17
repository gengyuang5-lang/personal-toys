#include <stdio.h>

int main() {
    int numbers[3], i, max;
    int *max_ptr = &numbers[0]; // 初始化max_ptr为数组第一个元素的地址

    printf("请输入三个整数：\n");
    for (i = 0; i < 3; i++) {
        scanf("%d", &numbers[i]);
        if (numbers[i] > *max_ptr) {
            max_ptr = &numbers[i]; // 更新max_ptr指向当前找到的最大值
        }
    }
    max = *max_ptr; // 从max_ptr获取最大值
    printf("最大的整数是：%d\n", max);
    return 0;
}
