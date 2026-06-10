// program to nd largest amoung three number

#include <stdio.h>
int main() {
int n1,n2,n3;
printf("\nenter three number to find largest one :");
scanf("%d%d%d",&n1,&n2,&n3);
if (n1 >= n2 && n1 >= n3)
{
    printf("the greatest number is %d\n",n1);
}
else if (n2 >= n1 && n2 >= n3)
{
    printf("the greatest number is %d\n",n2);
}
else {

    printf("the greatest number is %d\n",n3);
}



return 0;





}
