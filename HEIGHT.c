#include<stdio.h>
struct dist
{
int feet;
int inch;
};
int main()
{
struct dist d1,d2,sum;
printf("ENTER 1ST\n");
printf("IN FEET: ");
scanf("%d",&d1.feet);
printf("IN INCHES: ");
scanf("%d",&d1.inch);
printf("ENTER 2ND\n");
printf("IN FEET: ");
scanf("%d",&d2.feet);
printf("IN INCHES: ");
scanf("%d",&d2.inch);
// SUMMING //
sum.feet=d1.feet+d2.feet;
sum.inch=d1.inch+d2.inch;
// CONVERSION //
if(sum.inch>=12) // IF TOTAL INCHES R 12 OE MORE, CONVERT INCHES TO FEET //
{
sum.feet=sum.feet+(sum.inch/12);
sum.inch=sum.inch%12;
}
// OUTPUT //
printf("\nTOTAL DISTANCE IN FEET = %d & IN INCHES = %ds",sum.feet,sum.inch);
return 0;
}
