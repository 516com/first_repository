#include <stdio.h>
#include <math.h>
int main() {    
int m,t,s;    
int remain_apple;    
scanf("%d %d %d",&m,&t,&s);    
if(t == 0){    
remain_apple = 0;    
printf("%d\n",remain_apple);        
}    
remain_apple = m - s / t;    
if(remain_apple < 0){        
remain_apple = 0;            
}
printf("%d\n",remain_apple);    
return 0;
}