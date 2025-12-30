#include<stdio.h>
#include<conio.h>
void main()
{
int a[100],l,n,mn,mx;
printf("Enter the number of elements in the array : ");
scanf("%d",&n);
for(l=0;l<n;l++){
   printf("Enter the element %d : ",l+1);
   scanf("%d",&a[l]);
   }
mn=mx=a[0];
for(l=1;l<n;l++){
   if(mn>a[l])
      mn=a[l];
   if(mx<a[l])
      mx=a[l];
   }
printf("Maximum : %d",mx);
printf("\nMinimum : %d",mn);
getch();
clrscr();
}