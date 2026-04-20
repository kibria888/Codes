#include <stdio.h>

int kadan(int arr[],int n);
int main()

{
int arr[]={3,-4,5,4,-1,7,-8} ;

//  int n=7;
//  int max=arr[0] ;
// for(int st=0;st<n;st++)
// {
//     for(int end=st;end<n;end++)
//     {
//         int sum=0 ;
//         for(int i=st;i<=end ;i++)
//         {
//             sum =sum+arr[i];
//             if(sum>max)
//             {
//                 max=sum ;
                
//             }
//         }
//     }
// }
int max =kadan(arr,7) ;
 printf("%d",max) ;




}

int kadan(int arr[],int n)
{
    int curr=0 ;
    int max=-6500 ;
    for(int i=0;i<n;i++)
    {
        curr=curr+arr[i] ;
        if(max<curr)
        {
            max=curr ;
        }
        if(curr<0)
        {
            curr=0 ;
        }
    }
    return max ;
}