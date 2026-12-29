#include <stdio.h>
int main()
{
float tc, tf;
printf("ENTER THE TEMPERATURE IN CELSIUS DEGREE: ");
scanf("%f" , &tc);
tf = ((tc*(9/5))+32);
printf("TEMPERATURE CONVERTED TO FAHRENHEIT DEGREE IS %f", tf);
return 0;
}
