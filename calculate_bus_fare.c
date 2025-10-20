#include <stdio.h>
//计算各个年龄段每名乘客的费用
float calculate_fare(int age){
    if (age < 9) {
        return 0.0;//9岁以下的儿童免费
    } else if (age>=60) {
        return 2.5;//60岁以上的老人半价乘车
    } else {
        return 5.0;//其余人正常价格
    }
}

int main (){
    int family_size;

    printf("===公交车计费器===\n");
    printf("请输入家庭成员：");
    scanf("%d",&family_size);

    //进行输入验证，用if条件语句进行判定
    if (family_size <= 0){
        printf("错误：家庭成员数量必须大于0");
        return 1;

    }
    

    int ages[family_size];
    float total_cost = 0.0;
    

    //输入每一名家庭成员的年龄
    printf("\n请输入每一名家庭成员的年龄:\n");
    for (int i = 0; i < family_size; i++){
        printf("成员%d的年龄:",i + 1);
        scanf("%d",&ages[i]);


        //进行输入年龄验证
        if(ages[i] < 0  ||  ages[i] > 150){
            printf("错误:年龄必须在0-150之间!\n");
            return 1;

        }
        
    }

    //计算总费用并显示详细信息
    printf("\n=== 费用明细 ===\n");
    for (int i = 0; i < family_size; i++){
        float fare = calculate_fare(ages[i]);
        printf("成员%d (%d岁): %.2f元\n",i + 1, ages[i],fare);
        total_cost += fare;

    }


    //显示统计信息
    printf("\n=== 统计信息 ===\n");
    printf("家庭成员总数: %d人\n", family_size);
    printf("总车费: %.2f元\n",total_cost);

    //显示分类统计
    int children = 0,adults  = 0, seniors = 0;
    for (int i = 0; i< family_size; i++){
        if(ages[i] < 9) children++;
        else if(ages[i] >= 60) seniors++;
        else adults++;
    }


    printf("儿童(9岁以下): %d\n",children); 
    printf("老人(60岁以上): %d\n",seniors);
    printf("成年人(9-59岁): %d\n",adults);

    return 0;



}