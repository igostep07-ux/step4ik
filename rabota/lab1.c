#include <stdio.h>
#include "lab1.h"

void calculate_distance()
{
    float v1;
    float v2;
    float t;
    float s;

    printf("v1 = ");
    scanf("%f", &v1);

    printf("v2 = ");
    scanf("%f",&v2);

    printf("t = ");
    scanf("%f", &t);

    s = ((v1 + v2) / 2) * t / 3.6;

    printf("distance = %f m\n", s);
}
