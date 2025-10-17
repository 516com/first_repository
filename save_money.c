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
    printf("方案1(直接存5年):%.2f元\n",plan_1);
    printf("方案2(先2年后3年):%.2f元\n",plan_2);
    printf("方案3(先3年后2年):%.2f元\n",plan_3);
    printf("方案4(活期存款):%.2f元\n",plan_4);
    return 0;
}