#include<stdio.h>

void merge(int arr[],int str,int mid,int end);
void merge_sort(int arr[],int str,int end);
void printarry(int arr[],int n);

int main()
{
int arr[11]={3,6,4,7,23,34,12,67,34,23,11};
printf("before:");
printarry(arr,11);
printf("\n");
merge_sort(arr,0,10);
printf("after:");
printarry(arr,11);
return 0;
}

// main sorting function includes recursion and merge
void merge_sort(int arr[],int str,int end)
{
int mid=str+(end-str)/2 ;
 
if(str<end){
merge_sort(arr,str,mid);
merge_sort(arr,mid+1,end);

merge(arr,str,mid,end);}
}
// merging function
void merge(int arr[],int str,int mid,int end)
{
int i=str;int j=mid+1;int k=0;
int temp[end-str+1];

while(i<=mid && j<=end)
{
  if(arr[i]<arr[j])
    {temp[k++]=arr[i++];}
  else
    {temp[k++]=arr[j++];}
}
while(i<=mid)
{temp[k++]=arr[i++];}
while(j<=end)
{temp[k++]=arr[j++];}


for(int p=0;p<k;p++)
{arr[str+p]=temp[p];}
}


// printing array
void printarry(int arr[],int n)
{
for(int i=0;i<n;i++)
{printf("%d  ",arr[i]);}

}














