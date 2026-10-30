//Q71: Read and print a matrix.

/*
Sample Test Cases:
Input 1:
2 2
1 2
3 4
Output 1:
1 2
3 4

*/


#include <stdio.h>

int main() {

    int rows, columns, i, j;
    int arr[100][100];

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &columns);

    for(i = 0; i < rows; i++) {

        for(j = 0; j < columns; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    printf("martix:\n");

    for(i = 0; i < rows; i++) {

        for(j = 0; j < columns; j++) {
            printf("%d ", arr[i][j]);
        }
    

        printf("\n");
    }

    return 0;
}