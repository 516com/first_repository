#include <stdio.h>
#include <math.h>
int main() {    
float m,h;    
scanf("%f %f",&m,&h);    
float BMI = m / pow(h,2);    
if(BMI < 18.5){        
printf("Underweight\n");    
}else if(BMI >= 18.5 && BMI < 24){        
printf("Normal\n");    
}else{        
printf("%.6f\n",BMI);        
printf("Overweight");    
}    
return 0;
}