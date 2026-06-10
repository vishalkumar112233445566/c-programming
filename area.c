#include <stdio.h>

#include <math.h>

// if all sides of tringle is input through keyboard.write a program to calculate area

int main() {

float a,b,c,sp,area;
printf("\nenter the sides of triangle :");
scanf("%f %f %f",&a,&b,&c);

sp = (a + b + c) / 2;

area = sqrt (sp * (sp - a) * (sp - b) * (sp - c));

printf("area of is = %f\n",area);

return 0;



}



