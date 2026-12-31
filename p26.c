#include <stdio.h>
int main()
{
int l,a,p;
printf("ENTER THE LENGTH OF THE SIDE OF A SQAURE: \n");
scanf("%d", &l);
a=l*l;
p=4*l;
printf("THE AREA OF THE SQUARE IS %d\n", a);
printf("THE PERIMETER OF THE SQUARE IS %d\n", p);
float b,h,pr,ar,pe;
printf("ENTER BASE, HYPOTENUSE, AND PERPENDICULAR LENGTH OF THE RIGHT ANGLE TRIANGLE: \n");
scanf("%f %f %f", &b, &h, &pr);
ar=0.5*b*pr;
pe=b+h+pr;
printf("THE AREA OF THE TRIANGLE IS: %f\n", ar);
printf("THE PERIMETER OF THE TRIANGLE: %f\n", pe);
return 0;
}
