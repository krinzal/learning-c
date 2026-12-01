#include <stdio.h>
int main(void){
    int amt, a20, a10, a5, a1;
    printf("enter an amount:\t");
    scanf("%d",&amt);
    a20=amt/20;
    amt = amt-a20*20;
    a10=amt/10;
    amt = amt-a10*10;
    a5=amt/5;
    amt=amt-amt*a5;
    a1=amt/1;
    printf("\n$20 bills: %d\n$10 bills: %d\n$5 bills: %d\n$1 bills: %d\n", a20,a10,a5,a1);
    return 0;
}
