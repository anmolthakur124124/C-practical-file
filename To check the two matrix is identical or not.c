#include<stdio.h>
#include<conio.h>
void main()
{
int l1,l2,a,b, bool=1;
int m1[100][100], m2[100][100], m3[100][100];
printf("Enter the size of the matrix : ");
scanf("%d %d",&a,&b);
printf("\nEnter the elements of the 1st matrix : \n");
for(l1=0;l1<a;l1++){
   for(l2=0;l2<b;l2++){
      printf("Enter element [%d,%d] : ",l1+1,l2+1);
      scanf("%d",&m1[l1][l2]);
      }
   }
printf("\nEnter the elements of the 2nd matrix : \n");
for(l1=0;l1<a;l1++){
   for(l2=0;l2<b;l2++){
      printf("Enter element [%d,%d] : ",l1+1,l2+1);
      scanf("%d",&m2[l1][l2]);
      m3[l1][l2]=m1[l1][l2]+m2[l1][l2];
      }
   }
printf("The 1st matrix is : \n");
for(l1=0;l1<a;l1++){
   for(l2=0;l2<b;l2++){
      printf("%d\t",m1[l1][l2]);
      }
   printf("\n");
   }
printf("The 2nd matrix is : \n");
for(l1=0;l1<a;l1++){
   for(l2=0;l2<b;l2++){
      printf("%d\t",m2[l1][l2]);
      }
   printf("\n");
   }
for(l1=0;l1<a;l1++){
   for(l2=0;l2<b;l2++){
      if(m1[l1][l2] != m2[l1][l2]){
	bool=0;
	break;
	}
      }
   }
if(bool==1){
  printf("The matrices are identical");
  }
else{
    printf("The matrices are not identical");
    }
getch();
clrscr();
}