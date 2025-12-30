#include<stdio.h>
#include<conio.h>
#include<string.h>
struct students{
       int rollno;
       char name[30];
       char address[30];
       char sec;
       };
void main()
{
int i;
struct students stu[30];
printf("Enter the details of the students\n");
for(i=0;i<3;i++)
    {
    printf("\nEnter the details of the student %d\n",i+1);
    printf("Enter the rollno. ");
    scanf("%d",&stu[i].rollno);
    fflush(stdin);
    printf("Enter the name ");
    gets(stu[i].name);
    printf("Enter the address ");
    gets(stu[i].address);
    printf("Enter the section ");
    scanf("%c",&stu[i].sec);
    }
printf("You have entered the following data of the student\n");
for(i=0;i<3;i++)
   {
   printf("\nrollno.= %d\nname= %s\naddress= %s\nsec=%c\n",
   stu[i].rollno,
   stu[i].name,
   stu[i].address,
   stu[i].sec);
   }
getch();
} 