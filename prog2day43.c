//Q86: Check if a string is a palindrome.

/*
Sample Test Cases:
Input 1:
madam
Output 1:
Palindrome

Input 2:
hello
Output 2:
Not palindrome

*/

#include <stdio.h>

int main () {
    
    char str[100];
    int length = 0;
    int palindrome = 1;
    int i; 
    
    printf("enter your character:");
    scanf("%s", str);

    for(i = 0; str[i] != '\0'; i++) {
        length++;
    }

    for(i = 0; i < length / 2; i++) {

        if(str[i] != str[length - 1 - i]) {
            palindrome = 0;
            break;
        }
    }

    if(palindrome == 1) {
        printf("Palindrome");
    }
    else {
        printf("Not Palindrome");
    }

    return 0;
}