#include<stdio.h>
void main(){
    int arr[]={1,2,3,1,2};
    int size=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<size;i++){
        int f=0;
        for(int j=i+1;j<size;j++){
            if(arr[i]==arr[j]){
               f=1;
               break;
               }
        }
        if(f==1){
            printf("%d ",arr[i]);
        }
        
    }
}