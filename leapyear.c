#include <stdio.h>
int main() {
    int year;         
    printf("\nenter year :");
    scanf("%d",&year);
    if(year % 400 == 0 ||   year % 4 == 0)
       printf("leap year\n");
       else
       printf("not a leap year\n");

return 0;


}