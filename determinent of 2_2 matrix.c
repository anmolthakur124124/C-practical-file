#include<stdio.h>
#include<conio.h>
void main()
{
long int a[2][2],l1,l2,ans;
printf("Enter the elements of the matrix : ");
for(l1=0;l1<2;l1++)
for(l2=0;l2<2;l2++)
scanf("%ld",&a[l1][l2]);
printf("The entered matrix is : \n");
for(l1=0;l1<2;l1++){
   for(l2=0;l2<2;l2++){
      printf("%ld\t",a[l1][l2]);
      }
   printf("\n");
   }
ans=a[0][0]*a[1][1] - a[1][0]*a[0][1];
printf("Determinent of this 2x2 matrix is : %ld - %ld = %ld",a[0][0]*a[1][1],a[1][0]*a[0][1],ans);
getch();
clrscr();
}