#include<stdio.h>
#include<conio.h>
void main() 
{
int a;
printf("enter a no");
scanf("%d", &a);
int i=1;
while(i<=20) {
printf("%d*%d=%d\n", a, i,a*i);
i++;
}
}
    