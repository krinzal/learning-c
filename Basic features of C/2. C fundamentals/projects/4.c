#include <stdio.h>
int main(void){
    float amt, amt_with_tax;
    printf("enter your amount (Eg: 100.00)\t");
    scanf("%f", &amt);
    amt_with_tax = amt + amt*0.05f;
    printf("your total amount with tax is %f", amt_with_tax);
    return 0;
}
