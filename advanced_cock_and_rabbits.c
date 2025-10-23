#include <stdio.h>
int main () {
    int heads,legs,cocks,rabbits;

    printf("\n===鸡兔同笼运算器===\n");
    printf("请输入总头数:\n");
    scanf("%d",&heads);
    printf("请输入总脚数:\n");
    scanf("%d",&legs);
    if(heads>=legs)
    {
        printf("错误:总头数必须小于总脚数\n");
        return 1;
    } 

    if(legs %2 != 0)
    {
        printf("错误:总脚数必须是偶数\n");
    }


    rabbits = (legs-2*heads)/2;
    cocks = heads-rabbits;

    if(cocks<0 || rabbits<0 || cocks*2+rabbits*4 != legs)
    {
        printf("无解:不存在这样的鸡兔组合\n");
        printf("可能存在的原因:\n");
        printf("1.总脚数太少:至少需要%d只脚\n",2*heads);
        printf("2.总脚数太多:至多需要%d只脚\n",4*heads);
        printf("头脚数并不符合实际情况");    
    } else{
        printf("\n计算结果\n");
        printf("鸡有%d只,兔有%d只\n",cocks,rabbits);
        printf("\n验证:\n");
        printf("总头数:%d+%d=%d\n",cocks,rabbits,heads);
        printf("总脚数:%dx2+%dx4=%d\n",2*cocks,4*rabbits,legs);
    }


    return 0;
}
