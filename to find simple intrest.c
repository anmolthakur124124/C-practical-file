include<stdio.h>
#include<conio.h>
int main()
{
float p,r,t,si;
printf("enter the principle: ");
scanf("%f",&p);
printf("Enter the rate: ");
scanf("%f",&r);
printf("enter the time: ");
scanf("%f",&t);
si=(p*r*t)/100;
printf("The simple interest is %f",si);
getch();
clrscr();
return 0;
}