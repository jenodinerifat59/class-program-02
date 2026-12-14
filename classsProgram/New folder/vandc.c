
#include <stdio.h>
#include <string.h>
int main()
{
    char arr[101];
    gets(arr);
    int n = 0 ; 
    while(arr[n] != '\0'){
        n++;
    }
    printf("%d\n", n );
    int v = 0 ;
    for( int i = 0 ; i < n ; i ++){
        if(arr[i] == 'A' || arr[i] == 'E'  || arr[i] == 'I' || arr[i] == 'O' || arr[i] == 'U' 
        || arr[i] == 'a' ||arr[i] == 'e' || arr[i] == 'i' || arr[i] == 'o' || arr[i] == 'u' ){
            v++;
        }
    }
    printf("v = %d\n" , v);
    int c = n - v ;
    printf("c = %d\n" , c);
    return 0;
}