#include<stdio.h>
#include<conio.h>
int add();
void main()
{
int x;
x=add();
printf("Total : %d",x);
getch();
clrscr();
}
int add()
{
int a,b;
printf("Enter the value of a and b : ");
scanf("%d %d",&a,&b);
return a+b;
}