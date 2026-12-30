#include <stdio.h>
int main()
{
int a,b;
printf("ENTER TWO NUMBERS: \n");
scanf("%d %d",&a ,&b);
a=a+b;
b=a-b;
a=a-b;
printf("VALUE OF A IS: %d\n", a);
printf("VALUE OF B IS: %d\n", b);
return 0;
}
