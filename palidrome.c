#include <stdio.h>

int main()

{

    int arr[]={2,1,3,4,56,1,2,3,3,45} ;

    int s=sizeof(arr)/sizeof(int) ;
    int n=s ;
    int temp[s] ;
    
    for (int i=0; i<n ;i++)
    {
        temp[i] = 0 ;
    } 
    for (int i=0 ;i<n ;i++)
    {
        if(temp[i]==1)
        {
            continue ;
        }
        int count=1 ;
        for(int j=i+1 ;j<n ;j++)
        {
            if(arr[i] == arr[j]) 
             {temp[j] =1 ;
                count++; }
        }

        printf("%2d is count : %2d times \n",arr[i],count) ;
    }




}