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
    
    for( int i = 0 ; i < n ; i ++){
         if(arr[i] >= '0' && arr[i] <= '9'){
            continue ; 
        }
         printf("%c", arr[i]);
    }

    return 0;
}