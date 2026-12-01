#include <stdio.h>
int main(void){
    int r;
    printf("enter radius: ");
    scanf("%d", &r);
    float volume;
    // 4.0f/3.0f is floating point division so will be equal to 1.333333f
    volume = 4.0f/3.0f*3.1415f*r*r*r;

    printf("volume is %f", volume);

    return 0;
}
