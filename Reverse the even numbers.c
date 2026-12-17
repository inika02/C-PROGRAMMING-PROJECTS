#include<stdio.h>
void main(){
    int arr[]={1,2,3,4,5,6};
int len=sizeof(arr)/sizeof(arr[0]);
int arr1[len];
int index=0;
for(int i=0,j=0;i<len;i++){
if(arr[i]%2==0){
    arr1[j]=arr[i];
    index++;
    j++;
}   
}   
for(int i=0;i<len;i++){
    if(arr[i]%2==0){
        arr[i]=arr1[index-1];
        index--;
    }
}
for(int i=0;i<len;i++){
    printf("%d ",arr[i]);
}
}

