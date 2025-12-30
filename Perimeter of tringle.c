#include<stdio.h>
#include<conio.h>
void main()
{
int l,b,a,p;
printf("enter the length of the rectangle: ");
scanf(" %d",&l);
printf("enter the breadth of the rectangle: ");
scanf(" %d",&b);
a=l*b;
p=2*(l+b);
printf("The perimeter of the rectangle is %d",p);
printf("\nThe area of the rectangle is %d",a);
getch();
clrscr();
}