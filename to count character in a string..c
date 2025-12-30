#include<stdio.h>
#include<conio.h>
#include<string.h>
void main()
{
char l[100];
int l1,size=0;
printf("Enter some line : ");
scanf("%[^\n]",&l);
for(l1=0;l1<strlen(l);l1++){
   if(l[l1]!=' '){
     size++;
     }
   }
printf("Total number of character in this string is : %d",l1);
getch();
}