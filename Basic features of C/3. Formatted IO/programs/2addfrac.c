// Wap to add two fractions
#include <stdio.h>
int main(void){
    int nunum1,denom1,nunum2,denom2,result_nunum, result_denom;
    printf("enter first fraction: ");
    scanf("%d/%d", &nunum1,&denom1);
    printf("Enter second fraction: ");
    scanf("%d/%d",&nunum2,&denom2);
    result_nunum = nunum1*denom2 + nunum2*denom1;
    result_denom = denom1 * denom2;
    printf("the sum is %d/%d\n", result_nunum, result_denom);
    return 0;
}
