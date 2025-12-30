#include<stdio.h>
#include<conio.h>
void swap(int a,int b);
void main()
{
int n1=22,n2=33;
swap(n1,n2); //pass by values
printf("\nInside main function : \nn1=%d n2=%d",n1,n2);
getch();
clrscr();
}
//function that swaps the two values
void swap(int a,int b){
int t;
t=a;
a=b;
b=t;
printf("inside swap function : \na=%d b=%d",a,b);
}