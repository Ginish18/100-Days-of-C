//Q74: Find the transpose of a matrix.

/*
Sample Test Cases:
Input 1:
2 3
1 2 3
4 5 6
Output 1:
1 4
2 5
3 6

*/

#include <stdio.h>

int main() {

    int rows, columns, i, j;
    int arr[100][100];
    int transpose[100][100];

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &columns);

    for(i = 0; i < rows; i++) {

        for(j = 0; j < columns; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    for(i = 0; i < rows; i++) {

        for(j = 0; j < columns; j++) {
            transpose[j][i] = arr[i][j];
        }
    }

    printf("Transpose matrix:\n");

    for (i = 0; i < columns; i++) {
        for (j = 0; j < rows; j++) {
            printf("%d ", transpose[i][j]);
        }

        printf("\n");
    }

    return 0;
}

