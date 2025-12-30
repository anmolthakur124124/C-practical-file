#include<stdio.h>
#include<conio.h>
int main() 
{
int a, rev=0, rem, n;
printf("enter a no");
scanf("%d", &a);
n=a;
while(a>0) 
{
rem=a%10;
rev=rev*10+rem;
a=a/10;
}
if (rev==n) 
printf("%d is a palindrome no",n);
else
printf("%d is not a palindrome no",n);
return 0;
}