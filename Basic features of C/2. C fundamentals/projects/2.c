#include <stdio.h>
int main(void){
    int r=10;
    float volume;
    // 4.0f/3.0f is floating point division so will be equal to 1.333333f
    volume = 4.0f/3.0f*3.1415f*r*r*r;
    // 4/3 is a integer division so it will be equal to 1 (no decimal point)
    float volume2 = 4/3*3.1415f*r*r*r;
    // as you can see both have different outputs
    printf("volume is %f and %f", volume, volume2);

    return 0;
}
