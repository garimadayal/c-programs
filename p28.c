#include <stdio.h>
int main()
{
float days, yr, wk;
printf("ENTER NUMBER OF DAYS: \n");
scanf("%f", &days);
yr = days/365;
wk = days/7;
printf(" CONVERTED TO YEARS: %f\n", yr);
printf(" CONVERTED TO WEEKS: %f\n", wk);
return 0;
}
