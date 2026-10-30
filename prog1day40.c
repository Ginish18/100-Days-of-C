//Q79: Perform diagonal traversal of a matrix.

/*
Sample Test Cases:
Input 1:
3 3
1 2 3
4 5 6
7 8 9
Output 1:
1 2 4 7 5 3 6 8 9

*/

#include <stdio.h>

int main () {

    int i, j, d;
    int arr[100][100];
    int rows, columns;
    
    
    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &columns);

    for(i = 0; i < rows; i++) {

        for(j = 0; j < columns; j++) {
            scanf("%d", &arr[i][j]);
        }
    }
    
    for(d = 0; d < i + j - 1; d++) {
        for(i = 0; i < rows; i++){
            j = d - i;

            if (j >= 0 && j < cols) {
                printf("%d ", arr[i][j]);
            }
        }
    }

    return 0;
}
        