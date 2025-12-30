#include<stdio.h>
#include<conio.h>
int primenumber(int n)
{
 clrscr();
int a;
for(a=2;a<=n/2;a++)
    {
    if(n%a!=0)
       continue;
    else
       return 1;
    }
return 0;
}
void main()
{
int i,f=0;
printf("Enter the number : ");
scanf("%d",&i);
f=primenumber(i);
if(f==0)
   printf("%d is a prime number.",i);
else
   printf("%d is not a prime number.",i);
getch();
}