//算圆的周长和面积，还有球的表面积和体积
#define PI 3.1415926
#include <stdio.h>
#include <math.h>


int main (){
double r=3.67,c,s,v,s_1,s_2,v_1,s_3;
c=2*PI*r;
s=PI*r*r;
v=4/3*PI*r*r*r;
s_1=4*PI*r*r;
printf(" c=%f\n s=%f\n v=%f\n s_1=%f\n",c,s,v,s_1);
//第二种表达幂指数的方式
s_2=PI * pow(r,2);
v_1=4/3*PI * pow(r,3);
s_3=4*PI * pow(r,2);
printf("  s_2=%f\n v_1=%f\n s_3=%f\n",s_2,v_1,s_3);

return 0;

}  