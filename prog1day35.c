//Q69: Find the second largest element in an array.

/*
Sample Test Cases:
Input 1:
5
10 20 30 40 50
Output 1:
40

*/

#include <stdio.h>

int main() {

    int n, i, largest, secondlargest;
    int arr[100];

    printf("Number of elements in an array: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    if (arr[0] > arr[1]) {
        largest = arr[0];
        secondlargest = arr[1];
    }
    else {
        largest = arr[1];
        secondlargest = arr[0];
    }

    for (i = 2; i < n; i++) {

        if (arr[i] > largest) {

            secondlargest = largest;
            largest = arr[i];

        }
        else if (arr[i] > secondlargest && arr[i] != largest) {

            secondlargest = arr[i];

        }
    }

    printf("Second largest = %d", secondlargest);

    return 0;
}

