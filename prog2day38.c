//Q76: Check if a matrix is symmetric.

/*
Sample Test Cases:
Input 1:
2 2
1 2
2 1
Output 1:
True

Input 2:
2 2
1 0
2 1
Output 2:
False

*/

#include <stdio.h>

int main() {

    int rows, columns;
    int arr[100][100];
    int i, j;
    int symmetric = 1;

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &columns);

    for(i = 0; i < rows; i++) {

        for(j = 0; j < columns; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    if (rows != columns){
        symmetric = 0;Q80: Multiply two matrices.


    }

    else {

        for(i = 0; i < rows; i++) {

            for(j = 0; j < columns; j++) {
                if(arr[i][j] != arr[j][i]){
                    symmetric = 0;
                }
            }
        }
    }

    if (symmetric == 1) {
        printf("true");
    }
    else {
        printf("false");
    }

    return 0;
}