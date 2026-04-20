#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int countvalue(char a[]);
int main()
{

printf("1st person:");
char str1[100];
char str2[100];
scanf("%s",str1);
printf("2nd person:");
scanf("%s",str2);
int value1=countvalue(str1);
int value2=countvalue(str2);
printf("%d\n",value1);
printf("%d\n",value2);

if(value1>value2)
{printf("1st person won");}
else if(value2>value1)
{printf("2nd person won");}
else

printf("draw");
}

int countvalue(char a[])
{
int value[26]={3,4,5,7,1,6,12,8,5,3,10,9,5,4,8,0,2,7,0,8,8,11,12,2,4,8};
int sum=0;
for(int i=0;i<strlen(a);i++)
{
int p=tolower(a[i])-'a';
sum=sum+p;
}

return sum;
}