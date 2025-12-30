#include<stdio.h>
#include<conio.h>
void main()
{
float a;
printf("Enter the number : ");
scanf("%f",&a);
if(a==(int)a){
  printf("The number is an integer ");
  }
else {
  printf("The number is a float ");
  }
getch();
clrscr();
}