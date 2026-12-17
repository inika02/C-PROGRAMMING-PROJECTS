#include<stdio.h>
void main(){
    int arr[]={1,2,0,3,4,0,5,6};
int len=sizeof(arr)/sizeof(arr[0]);
int i,j=0,temp;
for(int i=0;i<len;i++){
    if(arr[i]!=0){
        temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
        j++;
    }
}
for(i=0;i<len;i++){
    printf("%d ",arr[i]);
}
}

