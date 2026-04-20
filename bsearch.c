#include<stdio.h>
/*int main(){

int arr[]={12,24,48,56,78,79,80,91,96,100};
int tar=700;
int strt=0;int found=0;
int n=sizeof(arr)/sizeof(arr[0]);
int end=n-1;
while(strt<=end)
{
int mid=strt+(end-strt)/2 ;

if(arr[mid]==tar)
{
printf("the data is in :%d position",mid+1);
found++;
break;
}
else if(arr[mid]>tar)
{end=mid-1;}
else
{strt=mid+1;}
}
if(found==0)
{printf("cant find the target");}


}*/
int calcbinary(int p[],int N,int t);

int main()
{
int arr[]={1,2,3,4,16,19,23,35,37,45,56,67};
int tar=56;
int n=sizeof(arr)/sizeof(arr[0]);

int result=calcbinary(arr,n,tar);
if(result==-1)
{printf("not found");}
else
{printf("the target is in:%d",result);}

}

















int calcbinary(int p[],int N,int t)
{
int str=0;int end=N-1;
while(str<=end)
{
 int mid=str+(end-str)/2 ;   
if(t==p[mid])
{
return mid;

}
else if(t>p[mid])
{str=mid+1;}
else
{end=mid-1;}


}
return -1;
}