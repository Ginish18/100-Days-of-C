//Q78: Find the sum of main diagonal elements for a square matrix.

/*
Sample Test Cases:
Input 1:
3 3
1 2 3
4 5 6
7 8 9
Output 1:
15

*/

#include <stdio.h>

int main () {

    int rows, columns;
    int arr[100][100];
    int i, j;
    int sum = 0;

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &columns);

    if (rows != columns) {
        printf("Matrix must be square");
        return 0;

    for(i = 0; i < rows; i++) {

        for(j = 0; j < columns; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    for(i = 0; i < rows; i++) {
        sum = sum + arr[i][i];
    }

    printf("%d", sum);

    return 0;

}