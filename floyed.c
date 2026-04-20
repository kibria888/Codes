#include <stdio.h>

int main()

{


int n = 7; 
int p=1;

for(int i =1 ;i<=n ;i++)
{

    for(int j = 1 ; j<=i ; j++)
    {
        printf("%2d    ",p);
        p++ ;
    }

 
    printf("\n") ;




}


}