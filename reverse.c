#include <stdio.h>

int main()
{



int arr[] = {1,34,23,15,18,19} ;
int size = sizeof(arr)/sizeof(arr[0]) ;
for(int i = 0 ; i < size/2 ;i++)
{
arr[i]=arr[i]+arr[size -1-i] ;

arr[size-1-i] = arr[i] - arr[size -1 -i] ;

arr[i] = arr[i] - arr[size -1 -i] ; 

} 

for(int j=0 ; j <size ;j++ )
{

    printf("%d \n",arr[j]) ;
}




}