#include<stdio.h>
int main(){
    float r;
    printf("Enter the radius :\n");
    scanf("%f",&r);
    printf("The area of the circle is %f\n",3.141*r*r);
    printf("The circumference of the circle is %f\n",3.141*2*r);
    return 0;
}