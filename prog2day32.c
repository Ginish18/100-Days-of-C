//Q64: Find the digit that occurs the most times in an integer number.

/*
Sample Test Cases:
Input 1:
112233
Output 1:
1

Input 2:
887799
Output 2:
7

*/

#include <stdio.h>

int main() {
    long long num;
    int digit;
    int count[10] = {0};
    int maxCount = 0;
    int mostFrequent = 0;

    printf("Enter a number: ");
    scanf("%lld", &num);

    if (num == 0) {
        printf("0");
        return 0;
    }

    if (num < 0) {
        num = -num;
    }

    while (num > 0) {
        digit = num % 10;
        count[digit]++;
        num = num / 10;
    }

    for (int i = 0; i < 10; i++) {
        if (count[i] > maxCount) {
            maxCount = count[i];
            mostFrequent = i;
        }
    }

    printf("%d", mostFrequent);

    return 0;
}
	
	