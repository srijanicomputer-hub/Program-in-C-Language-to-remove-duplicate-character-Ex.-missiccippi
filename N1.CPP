#include<stdio.h>
#include<conio.h>
#include<string.h>
void main()
{
int i,j,l;
char ch[100]="missippi";
clrscr();
l=strlen(ch);
for(i=0;i<l;i++)
{
if(ch[i]==ch[i+1])
{
for(j=i;j<l;j++)
{
ch[j+1]=ch[j+2];
}
}
}
for(j=0;j<l;j++)
printf("%c",ch[j]);
getch();
}