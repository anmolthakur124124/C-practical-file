#include<stdio.h>
#include<conio.h>
void main()
{
clrscr();
int a,b,l1,l2,p=1;
int m[100][100];
printf("Enter the number of rows and columns of the matrix : ");
scanf("%d %d",&a,&b);
m[a][b];
printf("\nEnter the elements of the matrix : \n");
for(l1=0;l1<a;l1++){
   for(l2=0;l2<b;l2++){
      printf("Enter element [%d,%d] : ",l1+1,l2+1);
      scanf("%d",&m[l1][l2]);
      p*=m[l1][l2];
      }
   }
printf("\nThe entered matrix is : \n");
for(l1=0;l1<a;l1++){
   for(l2=0;l2<b;l2++){
      printf("%d\t",m[l1][l2]);
      }
   printf("\n");
   }
printf("\nThe product of the matrix is : %d",p);
getch();
}