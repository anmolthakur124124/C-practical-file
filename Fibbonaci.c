#include<stdio.h>
#include<conio.h>
void main() 
{
int a, b;
int n1=0, n2=1;
int nxtterm=n1+n2;
printf("enter the value");
scanf("%d", &a);
printf("Fabnoaconi series:%d,%d", n1, n2);
for(b=3; b<=a; b++)
{printf("%d", nxtterm);
n1=n2;
n2=nxtterm;
nxtterm=n1+n2;}
getch() ;
clrscr() ;
}