#include <stdio.h>

// #define radi = 0.5 

int main() {

int l,b,p,area;

int r = 10;



printf("enter the value of length & breath\n");

scanf("%d %d",&l,&b);

p = l + b;



area = r * l * b;

printf("perimeter is %d\n",p);
printf("area is %d\n",area);

return 0;

}

