#include <stdio.h>

int main(){
    int mike_score;
    int john_score;
    mike_score=99;
    john_score=66;
    printf("mike的成绩是%d分\n",mike_score);
    printf("john的成绩是%d分\n",john_score);
    mike_score=john_score;
    john_score=99;
    printf("mike的成绩是%d分\n",mike_score);
    printf("john的成绩是%d分\n",john_score);
    

    return 0;
}
