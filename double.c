//算圆的周长和面积，还有球的表面积和体积
#include <stdio.h>

int main (){
double r=3.67,c,s,v,s_1;
c=2*3.1415926*r;
s=3.1415926*r*r;
v=4/3*3.1415926*r*r*r;
s_1=4*3.1415926*r*r;
printf(" c=%f\n s=%f\n v=%f\n s_1=%f\n",c,s,v,s_1);
return 0;

}