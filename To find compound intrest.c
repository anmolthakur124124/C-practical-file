#include<conio.h>
#include<math.h>
int main()
{
float p,r,t,ci;
printf("enter the principal: ");
scanf("%f",&p);
printf("Enter the rate: ");
scanf("%f",&r);
printf("enter the time: ");
scanf("%f",&t);
ci=p* (pow((1+r/100),t));
printf("The compound interest is %f",ci);
getch();
clrscr();
return 0;
}