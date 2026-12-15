#include <stdio.h>
#include<stdbool.h>
int main()
{
   int i,j,find=10;
   bool flag=0;
   int arr[3][3]={{1,2,3},
                  {4,5,6},
                  {7,8,9}};
   int size=sizeof(arr)/sizeof(arr[0]);
   for(i=0;i<size;i++){
       for(j=0;j<size;j++){
           if(arr[i][j]==find){
               flag=1;
               break;
           }
           
       }
   }
   if(flag){
       printf("element found");
   }
   else{
       printf("element not found");
   }
        }