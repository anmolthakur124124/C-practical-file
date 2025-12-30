#include<stdio.h>
#include<conio.h>
#include<string.h>
void main()
{
char s1[100], s2[100], s3[100];
printf("Enter the first string : ");
gets(s1);
printf("Enter the second string : ");
gets(s2);
strcpy(s3,s1);
strcpy(s1,s2);
strcpy(s2,s3);
printf("After swaping the two : \n");
printf("First string : %s\nSecond string : %s",s1,s2);
getch();
clrscr();
}