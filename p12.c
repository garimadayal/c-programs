#include <stdio.h>
int main()
{
int a;
printf("ENTER YOUR AGE: ");
scanf("%d" , &a);
printf("THE AGE OF THE PERSON IS %d\n" ,a);
float b;
printf("ENTER YOUR HEIGHT: ");
scanf("%f", &b);
printf("THE HEIGHT OF THE PERSON IS %f\n" ,b);
char p;
printf("ENTER THE SECTION: ");
scanf(" %c", &p);
printf("THE SECTION IS %c\n", p);
double d;
printf("ENTER THE VALUE OF PI:");
scanf("%lf" , &d);
printf("VALUE OF PI IS %lf\n" ,d);
return 0;
}
