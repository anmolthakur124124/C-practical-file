#include<stdio.h>
#include<conio.h>
int main()
{
int a, rev=0, rem=0;
printf("enter a no");
scanf("%d", &a);
while(a>0) 
{
rem=a%10;
rev=rev*10+rem;
a=a/10;
}
printf("reverse of %d is %d", a, rev);
return 0;
}