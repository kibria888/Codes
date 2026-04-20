#include<stdio.h>
int main()
{
    int n=4;
for(int i=0;i<n;i++)
{// upper part
for(int j=0;j<n-i;j++)
{printf(" ");}
printf("*");
if(i!=0)
{
for(int j=0;j<(2*i-1);j++)
{printf(" ");}
printf("*");
}
printf("\n");
}
// lower part logic
for(int i=0;i<n-1;i++)
{
for(int j=0;j<i+2;j++)
{printf(" ");}
printf("*");
if(i!=n-2){
for(int j=0;j<2*(n-2-i)-1;j++)
{printf(" ");}
printf("*");
}
printf("\n");
}

}



    
