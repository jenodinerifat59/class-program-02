#include <stdio.h>

int main() {
  int n ;
  printf("Enter your array size\n");
  scanf("%d", &n);
  int arr[n];
  printf("Enter your array number\n");
  for (int i = 0 ; i < n ; i++){
      scanf("%d", &arr[i]);
  }
  int max = arr[0] , min = arr[0];
  
  for(int i = 0 ; i < n ; i++){
      if(max <= arr[i]){
          max = arr[i];
      }
      if(min >= arr[i]){
          min = arr[i];
      }
  }
  printf("max = %d \nmin = %d",max , min);
}