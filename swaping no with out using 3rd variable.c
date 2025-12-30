#include<stdio.h>
#include<conio.h>
void main()
{
int a;
int b;
printf("enter the value of a");
scanf("%d", &a);
printf("\nenter the value of b");
scanf("%d", &b);
a= a+b;
b= a-b;
a= a-b;
printf("the valve of a= %d, \nthe value of b= %d", a,b);
getch();
}