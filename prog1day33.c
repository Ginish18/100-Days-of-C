//Q65: Search in a sorted array using binary search.

/*
Sample Test Cases:
Input 1:
5
1 3 5 7 9
7
Output 1:
Found at index 3

Input 2:
5
1 3 5 7 9
6
Output 2:
-1

*/

#include <stdio.h>

int main() {

    int arr[100];
    int n, target;
    int low, high, mid;
    int found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements in sorted order:\n");

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
	
	printf("enter the target element");
	scanf("%d", &target);
	
	low = 0;
	high = n - 1;
	
	while (low <= high) {
		
		mid = high + low / 2;
		
		if (arr[mid] == target) {
			printf("your answer is", mid);
			found = 1;
			break;
		}
		
		else if (arr[mid] < target) {
			low = mid + 1;
		}
		
		else {
			high = mid - 1;
		}
	}
	
	return 0;
}