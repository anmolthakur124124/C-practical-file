#include<stdio.h>
#include<conio.h>
void main()
{
int r,c,n,s=0;
printf("Give the size of the pyramid :- ");
scanf("%d",&n);
for(r=1;r<=n;r++) {
    for(c=1;c<=n-r;c++) {
    printf(" ");
    }
    for(s=1;s<=(2*r-1);s++) {
    printf("%d",r);
    }
    printf("\n");
    }
getch();
}