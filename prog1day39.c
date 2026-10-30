//Q77: Check if the elements on the diagonal of a matrix are distinct.

/*
Sample Test Cases:
Input 1:
3 3
1 2 3
4 5 6
7 8 1
Output 1:
False

Input 2:
3 3
1 2 3
4 5 6
7 8 9
Output 2:
True

*/

#include <stdio.h>

int main() {

    int rows, columns;
    int arr[100][100];
    int i, j;
    int distinct = 1;

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &columns);

    for(i = 0; i < rows; i++) {

        for(j = 0; j < columns; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    for(i = 0; i < rows; i++) {

        for(j = i + 1; j < columns; j++) {

           if(arr[i][i] == arr[j][j]) {
                distinct = 0;
           }
        }
    }

    if(distinct == 0) {
        printf("false");
    }
    else {
        printf("true");
    }

    return 0;
}
                
        



    