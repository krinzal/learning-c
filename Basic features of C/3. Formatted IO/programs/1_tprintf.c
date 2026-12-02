#include <stdio.h>
int main(void){
    int i;
    float x;
    i=50;
    x=839.234f;
    printf("%d|%4d|%-4d|%4.3d\n",i,i,i,i);
    printf("|%10.3f|%10.3e|%-10g|\n",x,x,x);
return 0;
}
