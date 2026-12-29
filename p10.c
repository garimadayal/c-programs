#include <stdio.h>
int main()
{
float p, r, t, si;
printf("ENTER PRINCIPAL AMT, RATE, AND TIME PERIOD: ");
scanf("%f %f %f" ,&p ,&r ,&t);
si = (p*r*t)/100;
printf("THE SIMPLE INTEREST FOUND IS %f", si);
return 0;
}
