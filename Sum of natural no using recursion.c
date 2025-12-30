#include<stdio.h>
#include<conio.h>
int addnumbers(int n){
    if(n!=0)
      return n + addnumbers(n-1);
    else
      return n;
    }
void main()
{
int x;
printf("Enter the number of values : ");
scanf("%d",&x);
printf("Sum = %d",addnumbers(x));
getch();
}