#include<stdio.h>
#include<string.h>
void main(){
   int n;
     scanf("%d",&n);
   int arr[n];
   for(int i=0;i<n;i++){
       scanf("%d",&arr[i]);
   }
    int target;
    printf("enter the target:");
   scanf("%d",&target);
   int len=sizeof(arr)/sizeof(arr[0]);
   for(int i=0;i<len;i++){
       if(arr[i]==target){
           printf("%d",arr[i+1]);
           return;
       }
   }
   printf("%d",arr[0]);
}