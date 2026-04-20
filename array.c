#include <stdio.h>

int main()


{
char name[50];




printf("enter your name :") ;
scanf("%s",name) ;
int i=0;
int v=0,c=0;
while (name[i] != '\0')
{
    if(name[i]=='a' || name[i]=='e' || name[i]=='i' || name[i]=='o'|| name[i]=='u')
    {
        v++ ;
    }
    else
     c++ ;


    i++ ;
}


printf("vowel :%d \n consonent :%d",v,c);

}