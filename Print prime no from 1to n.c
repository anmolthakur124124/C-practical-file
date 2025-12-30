#include<stdio.h>
#include<conio.h>
void main()
{
int n,i,c,j;
printf("Enter a number : ");
scanf("%d",&n);
printf("Prime numbers between 1 and %d are : \n",n);
for(i=2;i<=n;i++){
    c=0;
    for(j=2;j<=i/2;j++){
      if(i%j==0){
	c++;
	break; }
      }
      if(c==0){
      printf(" %d",i); }
    }
getch();
clrscr();
}