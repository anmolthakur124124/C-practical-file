#include<stdio.h>
#include<conio.h>
void main()
{
int a,b;
float sum,avg;
printf("Enter the number of values : ");
scanf("%d",&a);
printf("Enter the values :\n");
for (b=0;b<a;b++){
     scanf("%f",&sum);
     avg += sum;
     }
avg=avg/a;
printf("the average of entered values is : %f",avg);
getch();
clrscr();
}