#include<stdio.h>
#include<conio.h>
int main() 
{
int a, fact=1;
printf("enter a no");
scanf("%d", &a);
for(int i=1; i<=a; i++)
fact=fact*a;
printf("factorial of %d is %d", a, fact);
return 0;
}