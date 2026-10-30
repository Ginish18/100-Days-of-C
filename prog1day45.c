//Q89: Count frequency of a given character in a string.

/*
Sample Test Cases:
Input 1:
programming
g
Output 1:
2

*/

#include <stdio.h>

int main() {

    char str[100];
    char n;
    int i;
    int frequency = 0;
    
    printf("enter your character:");
    scanf("%s", str);

    printf("enter ur character:")
    scanf("c", n);

    for(i = 0; str[i] != '\0'; i++) {
        if(str[i] == n) {
            frequency++;
        }
    }

    printf("%d", frequency);
    

    return 0;
}