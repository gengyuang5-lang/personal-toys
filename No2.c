#include <stdio.h>

int main() {
    char ch;
    int vowels = 0, consonants = 0;
    printf("请输入一些字符（输入'.'结束）：");
    while ((ch = getchar()) != '.') {
        ch = tolower(ch); // 转换为小写以统一处理
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowels++;
        } else if (ch >= 'a' && ch <= 'z') {
            consonants++;
        }
    }
    printf("元音字母数量：%d\n", vowels);
    printf("辅音字母数量：%d\n", consonants);
    return 0;
}
