#include <stdio.h>
int main()
{
int a,b,temp;
printf(" ENTER TWO NUMBERS: ");
scanf("%d %d" ,&a ,&b);
temp=a;
a=b;
b=temp;
printf("VALUE OF A AND B IS %d %d" ,a ,b);
return 0;
}
