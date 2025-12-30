#include<stdio.h>
#include<conio.h>
#include<math.h>
void main()
{
int n,x,s;
printf("Enter the number and its power : ");
scanf("%d %d",&n,&x);
s=pow(n,x);
printf("(%d)^%d=%d",n,x,s);
getch();
}