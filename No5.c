#include <stdio.h>

int main() {
    char password[10] = "password123";
    char input[10];
    printf("请输入密码：");
    scanf("%s", input);
    if (strcmp(input, password) == 0) {
        printf("密码正确。\n");
    } else {
        printf("密码错误。\n");
    }
    return 0;
}
