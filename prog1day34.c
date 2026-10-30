//Q67: Insert an element in an array at a given position.

/*
Sample Test Cases:
Input 1:
4
10 20 30 40
2 15
Output 1:
10 20 15 30 40

*/

#include <stdio.h>

int main () {

    int n, i, a, position;
    int arr[100];

    printf("number of elements in an array:");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("new element:");
    scanf("%d", &a);

    printf("enter position:");
    scanf("%d", &position);

    for (i = n; i > position; i--) {
        arr[i] = arr[i - 1];
    }

    arr[position] = a;
    n++;

    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;

}