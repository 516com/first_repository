#include <stdio.h>
#include <math.h>

int main() {
    //  初始化所有变量
    double money = 1000.0;
    double r_4 = 0.0414;
    double r_3 = 0.0468;
    double r_2 = 0.054;
    double r_1 = 0.0585;
    
    //  计算各种存钱方式
    double plan_1 = money * pow(1 + r_1, 5);
    double plan_2 = money * pow(1 + r_2, 2) * pow( 1 + r_3, 3);
    double plan_3 = money * pow(1 + r_3, 2) * pow(1 + r_2, 3);
    double plan_4 = money * pow(1 + r_1/4.0, 20);

    //  输出各种结果
    printf("%.2f\n",plan_1);
    printf("%.2f\n",plan_2);
    printf("%.2f\n",plan_3);
    printf("%.2f\n",plan_4);
    return 0;
}