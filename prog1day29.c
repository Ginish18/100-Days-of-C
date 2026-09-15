//Q57: Find the sum of array elements.

/*
Sample Test Cases:
Input 1:
4
2 4 6 8
Output 1:
20

Input 2:
3
1 1 1
Output 2:
3

*/

#include <stdio.h>

int main () {
	
	int a, i, sum = 0; 
	int arr[100];
	
	printf("Enter the number of elements: ");
    scanf("%d", &a);
	
	for (i = 0; i < a; i++) {
        scanf("%d", &arr[i]);
    }
	
	for(i = 0; i < a; i++) {
		sum = sum + arr[i];
	}
		printf("%d", sum);
	
	
	return 0;
}