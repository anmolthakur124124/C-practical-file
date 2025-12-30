#include<stdio.h>
#include<conio.h>
int main() 
{
int x,a,count=0,rem,i,n,sum=0;
printf("enter a no");
scanf("%d", &x) ;
a=x;
while(x!=0) 
{
x=x/10;
count ++;}
x=a;
n=count;
while(x>0) 
rem=1;
rem=x%10;
for(int i=0; i<=n; i++)
{
rem=rem*rem;
sum=sum+rem;
x=x/10;
}
if(sum==a) 
printf("Armstrong's no\n");
else 
{
printf("not");
}
return 0;
}