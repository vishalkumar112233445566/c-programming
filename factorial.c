// program to find factorial value integers

#include <stdio.h>
int fact(int);
int main()
// finding fctorial using function
{
int num;
int factorial;
printf("\nenter number to find factorial :");
scanf("%d",&num);
factorial = fact(num);
printf("factorial of %d = %ld\n",num,factorial);
return 0;
}
int fact(int num)
{
 int i;
 int factorial = 1;
for ( i = 1; i <= num; i++)

    factorial = factorial * i;
    return (factorial);




}





