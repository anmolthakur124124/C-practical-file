#include<conio.h>
#include<stdio.h>
void main()
{
int n,i;
int b,c;
printf("enter the no. of values");
scanf("%d",&n);
printf("enter %d no. : ",n);
printf("\n\tvalue 1 : ");
scanf("%d",&b);
for(i=2;i<=n;i++) {
   printf("\n\tvalue %d : ",i);
   scanf("%d",&c);
   if(b<c)
      b=c; }
printf("\n\tthe largest of these %d no. is %d",n,b);
getch();
clrscr();
}