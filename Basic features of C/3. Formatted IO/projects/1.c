#include <stdio.h>
int main(void){
    int m, d, y;
    printf("enter date in the form mm/dd/yyyy (please use / as well)\n");
    scanf("%d/%d/%d",&m,&d,&y);
    printf("you entered the date %04d%02d%02d\n",y,m,d);
    return 0;

}
