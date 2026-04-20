#include <stdio.h>
void reverse (int arr[],int n,int m) ;
int main()

{

int num[]={1,2,3,4,5,6,7,8,9} ;

int k=3; // joto porjonto revese korbo

int s=sizeof(num)/sizeof(num[1]) ;

reverse(num,0,s-1) ;//full array reversed 

reverse(num,0,s-k-1) ;

reverse(num,s-k,s-1) ;

for(int i=0;i<s;i++)
{
    printf("%3d",num[i]);
}

}

void reverse (int arr[],int n,int m) 
{
    int temp;
    while (n<m)
    {
        temp=arr[n] ;
        arr[n]=arr[m] ;
        arr[m]=temp ;

        n++;
        m--;
    }
}