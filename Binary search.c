#include <stdio.h>
int main()
{
   int arr[]={1,2,3,4,5,6,7,8};
   int size=sizeof(arr)/sizeof(arr[10]);
   int find=7,left=0,right=size-1,mid=0,flag=0;
   while(left<=right){
       mid=(left+right)/2;
       if(find==arr[mid]){
           flag=1;
           break;
       }
       if(find<arr[mid]){
           right=mid-1;
       }
       else{
           left=mid+1;
       }
   }
  if(flag==1){
      printf("Element is found at the position:%d",mid+1);
  }
  else{
      printf("Element not found");
  }
        }