//Q94: Find the longest word in a sentence.

/*
Sample Test Cases:
Input 1:
I love programming
Output 1:
programming

*/

#include <stdio.h>

int main() {

    char str[200];
    int i;
    int count = 0;
    int max = 0;
    int start = 0;
    int maxStart = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; ; i++) {

        if(str[i] != ' ' && str[i] != '\0' && str[i] != '\n') {
            count++;
        }
        else {

            if(count > max) {
                max = count;
                maxStart = start;
            }

            count = 0;
            start = i + 1;
        }

        if(str[i] == '\0' || str[i] == '\n') {
            break;
        }
    }

    printf("Longest word: ");

    for(i = maxStart; i < maxStart + max; i++) {
        printf("%c", str[i]);
    }

    printf("\nLength: %d", max);

    return 0;
}