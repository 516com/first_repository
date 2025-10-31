#include<stdio.h>
#include<math.h>
#define PI 3.141593
int main() {
int T;        
if (T == 1) {        
printf("I Love Luogu!\n");                      
} else if (T == 2) {
int day_4 = 1;       
int day_3 = (day_4 + 1)*2;        
int day_2 = (day_3 + 1)*2;        
int day_1 = (day_2 + 1)*2;        
printf("%d",day_1);                                    
       
} else if (T == 10) {        
int x,y,engine;                
x = (8 * 30 - 10 *6) / (30 - 6);        
y = 10 * 6 - 6 * x;               
engine = (y + 10 * x)  / 10;                
printf("%d",engine);                                                
} else if (T == 11) {        
int t;        
t = 100 * (8 - 5);        
printf("%d\n",t);           
} else if (T == 12) {        
char letter_M = 'M';        
int position_M = letter_M - 'A' + 1;        
printf("%d\n",position_M);        
char letter_18 = 'A' + 17;        
printf("%d\n",letter_18);                    
} else if (T == 13) {        
int r_1 = 4;        
int r_2 = 10;        
double v_1 = 4.0 / 3.0 * PI * pow(r_1,3);        
double v_2 = 4.0 / 3.0 * PI * pow(r_2,3);        
double v = v_1 + v_2;        
int edge = (int)pow(v , 1.0 / 3.0);        
printf("%d",edge);          
} else if (T == 14) {      
    double a = -1, b = 120, c = -3500;        
double discriminant = b * b - 4 * a * c;        
double root1 = (-b + sqrt(discriminant)) / (2 * a);    
double root2 = (-b - sqrt(discriminant)) / (2 * a);            
int price = (int)(root1 < root2 ? root1 + 0.5 : root2 + 0.5);        
printf("%d \n", price);   
}                                
                       return 0;
}
