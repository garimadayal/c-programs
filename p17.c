#include <stdio.h>
int main()
{
int a;
printf("ENTER A NUMBER");
scanf("%d", &a);
printf("a%%5=0 && a%%11=0 %d\n", a%5==0 && a%11==0);
printf("a%%5=0 || a%%11=0 %d\n", a%5==0 || a%11==0);
printf("a%%5=0 ! a%%11=0 %d\n", !(a%5==0&&a%11==0));
return 0;
}
