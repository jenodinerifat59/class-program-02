#include <stdio.h>

int fact( int *n ){
    int x = *(n -1 );
    if( *n == 1)
        return 1 ;
    else 
      return (*n) * fact(&x);
}
int main(){
    int n ; 
    printf("Enter your number\n");
    scanf("%d", &n);
    int x = fact(&n);
    printf("fact = %d", x);
    
}