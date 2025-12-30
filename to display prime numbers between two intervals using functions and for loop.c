#include<stdio.h>
#include<conio.h>
int checkprimenumber(int n)
{
clrscr();
    int a,b=1;
    for(a=2;a<=n/2;a++) {
     if(n%a==0) {
     b=0;
     break;
     }
    }
return b;
}
void main()
{
int n1,n2,c,b;
printf("enter the values : ");
scanf("%d %d",&n1,&n2);
printf("The prime numbers between %d and %d are : ",n1,n2);
for(c=n1;c<n2;c++) {
   b=checkprimenumber(c);
   if(b==1) {
   printf(" %d",c);
   }
}
getch();
}