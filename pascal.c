#include <stdio.h>

int fact(int n) ;
int ncr (int n, int r) ;
int main()

{
int n=5 ;
// mother loop
for(int i =0 ; i <5 ;i++)
{

 // loop for gapes

    for(int j=0 ;j < n-1-i ;j++ )
    {

        printf(" ") ;

    }

    for(int k=0 ;k<=i ;k++)
    {
        printf("%4d" ,ncr(i,k)) ;

    }

printf(" \n") ;
}


}

int fact(int n)
{
    if(n<=1)
        return 1;
    else 
     return n*fact(n-1) ;    
}

int ncr (int n, int r)
{
    return fact(n)/(fact(r)*fact(n-r)) ;
}