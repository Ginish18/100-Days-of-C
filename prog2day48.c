//Q96: Reverse each word in a sentence without changing the word order.

/*
Sample Test Cases:
Input 1:
I love coding
Output 1:
I evol gnidoc

*/

#include <stdio.h>
#include <string.h>


int main () {

    char str[100];
    char temp;
    int i;
    int start, end;

    printf("Enter your sentence: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    start = 0;

    for(i = 0; i++) {

        if(str[i] == ' ' || str[i] == '\0') {
            end = i - 1;

            while(star < end) {

                temp = str[start];
                str[start] = str[end];
                str[end] = temp;

                start++;
                end--;
            }
            start = i + 1;

        }
        
        if(str[i] == '\0') {
            break;
        }
       
    }

    return 0;
}