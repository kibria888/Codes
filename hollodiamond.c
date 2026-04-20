#include <stdio.h>

 int main()

    {
    int n=5;
        int k=n/2 +1 ;
    for(int i=0; i<n ;i++)
    {
        for(int j=0;j<n ;j++)
        {
            if(i==k || j==k ) 
                printf("#") ;
        }

        printf("\n") ;
    }


    
printf("%d",k) ;
    }