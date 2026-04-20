#include<stdio.h>
void del(int arr[],int k) ;
int main()
{

int arr[]={12,23,6,7,5,29,7,34,4,6,9,12} ;

int n=sizeof(arr)/sizeof(int) ;
for(int i=0;i<sizeof(arr)/sizeof(int);i++)
{

    for(int j=i+1 ;j<n-1;j++)
    {
        if(arr[i]==arr[j])
        {
            for(int k=j;k<n;k++)
            {arr[k]=arr[k+1] ;}
        
             n--;
             j-- ;
        }
         
    }

}

for(int i=0;i<n ;i++)
{
    printf("%d \n",arr[i]) ;
}

}

