#include <stdio.h>
#include <string.h>

int main() {
	char arr[101];
	scanf("%100s",arr);
	int c = 0 ;
	int n =  strlen(arr);
	for (int i = 0 ; i < n/2 ; i++) {
		if(arr[i] != arr[n -1 - i]) {
			c = 1 ;
			break ; 
		}
	}

	if(c == 0)
		printf("Palindrome");
	else
	   printf("Not Palindrome");

	}