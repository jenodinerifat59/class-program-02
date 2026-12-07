#include <stdio.h>

int calculate(int n){
    
    if(n == 1)
       return 1 ;
    else 
        return calculate(n-1) + n;
    
}
int main(){
    int n ; 
    printf("enter your hours\n");
    scanf("%d",&n);
    int x = calculate(n);
    printf("Total Token Points = %d", x);
    return 0 ;
}