#include <stdio.h>

int main(){


    float firstAngle,thirdAngle,secondAngle;

    printf("enter first angle\n");

    scanf("%f",&firstAngle);

    printf("enter second angle\n");

    scanf("%f",&secondAngle);

    thirdAngle = 180 - (firstAngle + secondAngle);

    printf("Third angel: %.2f",thirdAngle);


    return 0;



}