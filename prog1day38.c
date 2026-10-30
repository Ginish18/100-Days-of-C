//Q75: Add two matrices.

/*
Sample Test Cases:
Input 1:
2 2
1 2
3 4
2 2
5 6
7 8
Output 1:
6 8
10 12

*/

#include <stdio.h>

int main() {

    int row1, columns1, row2, columns2;
    int A[100][100];
    int B[100][100];
    int result[100][100];
    int i, j;

    printf("Enter rows and columns for first matrix: ");
    scanf("%d %d", &rows1, &columns1);

    for(i = 0; i < rows1; i++) {

        for(j = 0; j < columns1; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows2, &columns2);

    for(i = 0; i < rows2; i++) {

        for(j = 0; j < columns2; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    if (rows1 != rows2 || columns1 != columns2) {
        printf("Matrices cannot be added.");
        return 0;
    }

    for(i = 0; i < row1; i++) {

        for(j = 0; j < columns1; j++) {
            
            result[i][j] = A[i][j] + B[i][j];
        }

    }

    printf("Result:\n");

    for (i = 0; i < rows1; i++) {
        for (j = 0; j < columns1; j++) {
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}

