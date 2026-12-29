#include <stdio.h>
int main()
{
int a,b;
a=5;
b=5;
printf("POST INCREMENT ON A: %d\n" ,a++); //prints 5
printf("CURRENT VALUE OF A: %d\n", a);//prints 6
printf("PRE INCREMENT ON B: %d\n", ++b);//prints 6
printf("CURRENT VALUE OF B: %d\n", b);//prints 6
return 0;
}
