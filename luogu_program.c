#include <stdio.h>
#include <math.h>
int main() {    
int s,v;    
scanf("%d %d",&s,&v);    
int total_minutes = (int)ceil((double)s/v) + 10;    
int departure_minutes = 8 * 60 - total_minutes;    
if(departure_minutes < 0){        
departure_minutes += 24 * 60;    
}
    int hours = departure_minutes / 60;    
int minutes = departure_minutes % 60;    
printf("%02d:%02d",hours,minutes);    
return 0;
}