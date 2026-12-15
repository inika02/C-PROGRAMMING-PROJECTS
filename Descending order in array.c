#include <stdio.h>
void main()
{
   int arr[]={8,6,4,0,1,5};
   int size=sizeof(arr)/sizeof(arr[10]);
   for (int i=0;i<size;i++){
       for(int j=i+1;j<size;j++){
           if(arr[i]<arr[j]){
               int temp=arr[i];
               arr[i]=arr[j];
               arr[j]=temp;
           }
       }
   }
   for( int i=0;i<size;i++){
       printf("%d ",arr[i]);
   }
   
}