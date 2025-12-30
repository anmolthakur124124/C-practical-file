#include<stdio.h>
#include<conio.h>
int main() 
{
int n, sum;
printf("enter a no");
scanf("%d", &n);
while(n!=0)
sum=sum+n%10;
n=n/10;
printf(" sum is %d", &sum);
return 0;
}
