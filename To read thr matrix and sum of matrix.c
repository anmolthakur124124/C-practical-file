#include<stdio.h>
#include<conio.h>
void main()
{
int a,b,l1,l2,x=0;
int m[100][100];
printf("Enter the number of rows and columns of the matrix : ");
scanf("%d %d",&a,&b);
m[a][b];
printf("\nEnter the elements of the matrix : \n");
for(l1=0;l1<a;l1++){
   for(l2=0;l2<b;l2++){
      printf("Enter element [%d,%d] : ",l1+1,l2+1);
      scanf("%d",&m[l1][l2]);
      x+=m[l1][l2];
      }
   }
printf("The entered matrix is : \n");
for(l1=0;l1<a;l1++){
   for(l2=0;l2<b;l2++){
      printf("%d\t",m[l1][l2]);
      }
   printf("\n");
   }
printf("\nThe sum of the matrix is : %d",x);
getch();
clrscr();
}