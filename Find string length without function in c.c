#include<stdio.h>
#include<conio.h>
void main()
{
char l[100];
int l1,size=0;
printf("Enter some line (without space) : \n");
scanf("%s",l);
for(l1=0;l[l1]!='\0';l1++){
   size++;
   }
printf("Length of given string is : %d",size);
getch();
clrscr();
}