#include<stdio.h>
void main(){
  int n;
  printf("enter the students count: ");
  scanf("%d",&n);
  int arr[n];
  printf("enter roll number to register: ");
  for(int i=0;i<n;i++){
      scanf("%d",&arr[i]);
  }
  printf("\nenter the roll number to search: ");
  int target,flag=0;
   scanf("%d",&target);
  for(int i=0;i<n;i++){
      if(target==arr[i]){
          flag=1;
          break;
      }
  }
  if(flag==1){
      printf("roll number is already registered");
  }
  else{
      printf("not registered press 1 to register,press 2 to exit ");
  }
}
