#include <stdio.h>
int main()
{
float s1,s2,s3,s4,s5,avg;
int percent;
printf("ENTER THE MARKS OF 5 SUBJECTS: \n");
scanf("%f %f %f %f %f",&s1 ,&s2 ,&s3 ,&s4 ,&s5);
avg = (s1+s2+s3+s4+s5)/5;
percent = ((s1+s2+s3+s4+s5)/500)*100;
printf("AVERAGE IS: %f\n", avg);
printf("PERCENTAGE IS: %d\n", percent);
return 0;
}
