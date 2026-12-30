#include <stdio.h>
int main()
{
int a,b;
a=5;//0101
b=3;//0011
printf("a&b %d\n" ,a&b); // & is AND BITWISE OPERATOR, gives  0001 as o/p
printf("a|b %d\n", a|b); // | is OR BITWISE OPERATOR, gives 0111 as o/p
printf("a^b %d\n", a^b); // ^ is XOR BITWISE OPERATOR, gives 0110 as o/p
printf("a<<1 %d\n", a<<1);// this is shift operator, requires calculation
printf("a<<2 %d\n", a<<2);
printf("b>>1 %d\n", b>>1);
printf("b>>2 %d\n", b>>2);
return 0;
}
