#include <stdio.h>
int main(void){
    int itemNo;
float unitPrice;
    int m,d,y;
    printf("enter item number\n");
    scanf("%d",&itemNo);
    printf("Enter Unit price\n");
    scanf("%f", &unitPrice);
    printf("enter purchase  (mm/dd/yyyy)\n");
    scanf("%d/%d/%d",&m,&d,&y);

    printf("\nItem\tUnit Price\tPurchase Date\n%d\t$%7.2f\t%02d/%02d/%4d",itemNo,unitPrice,m,d,y);
    return 0;

}
