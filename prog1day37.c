//Q73: Find the sum of each row of a matrix and store it in an array.

/*
Sample Test Cases:
Input 1:
2 3
1 2 3
4 5 6
Output 1:
6 15

*/

#include <stdio.h>

int main() {

    int rows, columns, i, j;
    int arr[100][100];
    int rowsum[100];

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &columns);

    for(i = 0; i < rows; i++) {

        for(j = 0; j < columns; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    for(i = 0; i < rows; i++) {
        
        rowsum[i] = 0;

        for(j = 0; j < columns; j++) {

            rowsum[i] = rowsum[i] + arr[i][j];
        }

        printf("%d", sum);

    }

    return 0;
}