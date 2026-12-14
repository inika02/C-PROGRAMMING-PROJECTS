#include <stdio.h>
#include<stdbool.h>
int main()
{
int arr[]={1,6,7,8,2,9};
bool a=0;
 int size=sizeof(arr)/sizeof(arr[0]);
 for(int i=0;i<size;i++){
     if(arr[i]==3){
          a=1;
          break;
     }
    else{
        a=0;
    }
 } 
 if(a==1){
     printf("yes");
 }
 else{
     printf("No");
 }
}