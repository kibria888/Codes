#include <stdio.h>

int def(int n, int t) ;

int main()

{

int arr[] ={12,34,56,12,34,56,78,25} ;
int n=sizeof(arr)/sizeof(int) ; 
int target=100;
int close =6500 ;
int s1=arr[0];
int s2=arr[1] ;
 for(int i=0;i<n;i++)
 {
    for(int j=i+1 ;j<n;j++)
    {
        int sum =arr[i] + arr[j] ;
        if(def(sum,target) < close)
        {
            close  = def(sum,target) ;
            s1 = arr[i] ;
            s2=arr[j] ;
        }
    }
 }

printf("%2d and %2d sum is closest to %d",s1,s2,target);



}

int def(int n, int t)
{
    int p=n-t ;
    if(p<0)
    {
        return -p;
    }
    else 
        return p;
}