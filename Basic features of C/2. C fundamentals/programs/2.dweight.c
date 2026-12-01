#include <stdio.h>

int main(void){
// declaring
int height, length, width, volume;
float weight;
//assigning
height = 8;
length= 12;
width=10;
volume= height*length*width;
weight = (volume+165)/166;
// printing
printf("Dimensions: %dx%dx%d\n", length, width, height);
printf("volume (cubic inches: %d\n", volume);
printf("Dimensional weight (pounds): %f\n", weight);
//returning
return 0;
}
