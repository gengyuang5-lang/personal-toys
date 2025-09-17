#include <stdio.h>

int main() {
    double weight, height, bmi;
    printf("请输入您的体重（千克）：");
    scanf("%lf", &weight);
    printf("请输入您的身高（米）：");
    scanf("%lf", &height);
    bmi = weight / (height * height);
    printf("您的BMI是：%.2f\n", bmi);
    return 0;
}
