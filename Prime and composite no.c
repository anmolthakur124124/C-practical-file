#include<stdio.h>
#include<conio.h>
int main() 
{
int n;
printf("enter a no");
scanf("%d", &n);
for(int i=1;i<=n;i++) 
if(n%i==0)
i++;
if (n==2) 
printf("prime no");
else
printf("composite no");
return 0;
}
