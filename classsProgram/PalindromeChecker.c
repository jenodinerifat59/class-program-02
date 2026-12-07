#include <stdio.h>
#include <string.h>

int main()
{
    int n, c = 1;
    char arr[101];
    gets(arr);
    n = strlen(arr);
    for(int i = 0; i < n/2; i++)
    {
        if(arr[i] != arr[n-1-i])
        {
            c = 0;
            break;
        }
    }
    if(c == 1)
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not Palindrome");
    }
    return 0;
}