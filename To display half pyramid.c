#include<stdio.h>
#include<conio.h>
void main()
{
int r,c,n;
printf("Give the size of the pyramid :- ");
scanf(" %d",&n);
for(r=1;r<=n;r++){
    for(c=1;c<=r;c++){
	printf("%d",r);
	}
    printf("\n");
    }
getch();
clrscr();
}