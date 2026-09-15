//Q55: Write a program to print all the prime numbers from 1 to n.

/*
Sample Test Cases:
Input 1:
10
Output 1:
2 3 5 7

Input 2:
20
Output 2:
2 3 5 7 11 13 17 19

*/

#include <stdio.h>

int main () {
	
	int a, i, j, flag;
	
	printf("enter your value:");
	scanf("%d", &a);
	
	for (i = 2; i <= a; i++) {
		flag = 1;
		
		for (j = 2; j <= i; j++) {
			if (i % j == 0) {
				flag = 0;
				break;
		}
	}
	
		if (flag == 1) {
			printf("%d", i);
		}
	}
	
	return 0;
}
		
		
		