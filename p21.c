#include <stdio.h>
int main()
{
int a,b,result;
printf("ENTER TWO NUMBERS: \n");
scanf("%d %d" ,&a ,&b);
result = a>b?a+100:b*100;
printf("RESULT IS %d", result);
return 0;}
